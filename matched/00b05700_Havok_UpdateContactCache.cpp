// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes all stored contact points of two boxes whose normal is too different (dot product below 0.95) from the present one.
// NAME: hkBoxBoxCollisionDetection_dropOldPoints
// Havok_UpdateContactCache: rotate the cached normal into local space, drop every cached contact point whose
// normal deviates (dot < 0.95) by swapping the last cd-point in, then repack the world normal.
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline hkReal dot3(const hkVector4& a) const { return a.x * x + a.y * y + a.z * z; }
};

struct hkRotation {
  hkVector4 col[3];
};

struct CdPoint {
  hkVector4 pos;            // +0x00
  hkVector4 normal;         // +0x10
  int id;                   // +0x20
  __forceinline CdPoint& operator=(const CdPoint& o) {
    pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z; pos.w = o.pos.w;
    normal.x = o.normal.x; normal.y = o.normal.y; normal.z = o.normal.z; normal.w = o.normal.w;
    id = o.id;
    return *this;
  }
};

struct CdArray {
  CdPoint* end;             // +0x00
  int owner;                // +0x04
  int pad_8[2];
  CdPoint pts[1];           // +0x10
  int Size() const { return end - pts; }
};

struct CachePoint { unsigned char x; unsigned char pad; unsigned short id; };

struct Cache {
  CachePoint pts[8];        // +0x00
  unsigned char n20;        // +0x20
  unsigned char numPoints;  // +0x21
  unsigned char pad_22;
  unsigned char valid;      // +0x23
  unsigned packed;          // +0x24
  int pad_28[2];
  hkVector4 normal;         // +0x30
  void RemoveSlotSwapLast(int idx);   // 0xa94d60
};

struct Listener {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Removed(unsigned short id, int owner);
};

struct LocalVec : hkVector4 {
  void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);   // 0xb3c0c0
};

unsigned Pack_Float4ToUint32(const hkVector4* v);   // 0xb3f0e0

struct Agent {
  char pad_0[0xc];
  Listener* listener;       // +0x0c
  CdArray* arr;             // +0x10
  hkRotation* rot;          // +0x14
  char pad_18[8];
  hkRotation trans;         // +0x20
  void UpdateContactCache(Cache* c);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }

// FUNCTION: 00b05700
void Agent::UpdateContactCache(Cache* c) {
  LocalVec n;
  n.setRotatedInverseDir(*rot, c->normal);
  int num = c->numPoints;
  int base = arr->Size() - num;
  int i = 0;
  if (num > 0) {
    do {
      hkReal d = arr->pts[base + i].normal.dot3(n);
      if (d < (double)0.95f) {
        CdPoint& dst = arr->pts[base + i];
        CdPoint& src = arr->end[-1];
        dst.pos = src.pos; dst.normal = src.normal; dst.id = src.id;
        if (c->pts[i].x <= 6) c->n20--;
        listener->Removed(c->pts[i].id, arr->owner);
        c->RemoveSlotSwapLast(i);
        arr->end--;
      } else {
        i++;
      }
    } while (i < c->numPoints);
  }
  if (c->numPoints < 2) {
    c->valid = 0;
    return;
  }
  hkReal vx = c->normal.x, vy = c->normal.y, vz = c->normal.z;
  hkVector4 t;
  t.x = vy * trans.col[0].y + vx * trans.col[0].x + vz * trans.col[0].z;
  t.y = trans.col[1].y * vy + trans.col[1].x * vx + trans.col[1].z * vz;
  t.z = trans.col[2].y * vy + trans.col[2].x * vx + vz * trans.col[2].z;
  t.w = 0.0f;
  J_(c)->packed = Pack_Float4ToUint32(&t);
  c->valid = 1;
}
