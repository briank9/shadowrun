// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the normal, sign and reference point for a face of the first box (the old label names limits).
// NAME: hkBoxBoxCollisionDetection_calcFaceInfoA_00b04a40
typedef float hkReal;
struct hkSimdReal { hkReal r; __forceinline hkSimdReal(hkReal v) : r(v) {} __forceinline operator hkReal() const { return r; } };

struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void setMul4(hkReal s, const hkVector4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void mul4(hkSimdReal s) { for (int i = 0; i < 4; i++) (&x)[i] *= s; }
  __forceinline void add4(const hkVector4& v) { for (int i = 0; i < 4; i++) (&x)[i] += (&v.x)[i]; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
};

struct hkRotation {
  hkVector4 col0, col1, col2;
  __forceinline void getRow(int r, hkVector4& out) const { out.set(col0(r), col1(r), col2(r)); }
};

struct hkTransform {
  hkRotation rot;
  hkVector4 trans;
};

__forceinline void setTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& b) {
  const hkReal b0 = b.x;
  const hkReal b1 = b.y;
  const hkReal b2 = b.z;
  out.x = t.rot.col0.x * b0 + t.rot.col1.x * b1 + t.rot.col2.x * b2 + t.trans.x;
  out.y = t.rot.col0.y * b0 + t.rot.col1.y * b1 + t.rot.col2.y * b2 + t.trans.y;
  out.z = t.rot.col0.z * b0 + t.rot.col1.z * b1 + t.rot.col2.z * b2 + t.trans.z;
  out.w = 0.0f;
}

struct PlaneInfo {
  hkVector4 point;           // +0x00
  hkVector4 normal;          // +0x10
  char pad_20[0x10];
  hkReal sign;               // +0x30
  int pad_34;
  int axis;                  // +0x38
};

struct LimitSource {
  char pad_0[0x20];
  hkTransform t;             // +0x20
  char pad_60[0x10];
  hkVector4 dir;             // +0x70
  char pad_80[0x40];
  hkVector4 val;             // +0xc0
  hkVector4 ref;             // +0xd0
  void UpdateLimits(PlaneInfo* info, int axis);
};

// FUNCTION: 00b04a40
void LimitSource::UpdateLimits(PlaneInfo* info, int axis) {
  info->axis = axis;
  __declspec(align(16)) hkVector4 eps;
  __declspec(align(16)) hkVector4 row;
  t.rot.getRow(axis, row);
  if (val(axis) < 0.0f) {
    info->sign = -1.0f;
    info->normal = dir;
  } else {
    info->sign = 1.0f;
    info->normal.setNeg4(dir);
  }
  eps.setAll(-1e-5f);
  for (int k = 0; k < 3; k++) if (ref(k) > 0.0f) eps(k) = 1e-5f;
  eps.mul4(info->sign);
  row.add4(eps);
  for (int i = 0; i < 4; i++)
    ((unsigned*)&info->normal)[i] ^= ((unsigned*)&row)[i] & 0x80000000;
  setTransformedPos(info->point, t, info->normal);
}
