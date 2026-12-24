// STATUS: MATCH
// DOES: [AI] Works out the upright box around all area boxes of an AI room.
// NAME: AIRoom_ComputeBounds
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

extern const float g_zero;
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct OBB { char d[0x30]; };

struct Bounds {
  Vec3 mn;
  Vec3 mx;
  void FromOBB(const OBB* o);  // 0x4e5c50
};

struct BBoxNode {
  char pad_0[0xc];
  int count;     // 0xc
  int pad_10;
  OBB* children; // 0x14
  char pad_18[0x44];
  Vec3 mn;       // 0x5c
  Vec3 mx;       // 0x68
  void Recompute();
};

// FUNCTION: 00522740
void BBoxNode::Recompute() {
  int n = count;
  if (n == 0) {
    mn = ZeroVec();
    mx = ZeroVec();
    return;
  }
  Bounds a;
  a.FromOBB(&children[0]);
  for (int i = 1; i < n; i++) {
    Bounds b;
    b.FromOBB(&children[i]);
    if (!(a.mn.x < b.mn.x)) a.mn.x = b.mn.x;
    if (!(a.mn.y < b.mn.y)) a.mn.y = b.mn.y;
    if (!(a.mn.z < b.mn.z)) a.mn.z = b.mn.z;
    if (!(a.mx.x > b.mx.x)) a.mx.x = b.mx.x;
    if (!(a.mx.y > b.mx.y)) a.mx.y = b.mx.y;
    if (!(a.mx.z > b.mx.z)) a.mx.z = b.mx.z;
  }
  mx = a.mx;
  mn = a.mn;
}
