// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the normal, sign and reference point for a face of the second box.
// NAME: hkBoxBoxCollisionDetection_calcFaceInfoB_00b04c30
// Sister of 00b04a40 (Constraint_UpdateLimits): column instead of row, plane normal at +0, local point at +0x10.
typedef float hkReal;
struct hkSimdReal { hkReal r; __forceinline hkSimdReal(hkReal v) : r(v) {} __forceinline operator hkReal() const { return r; } };

struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void mul4(hkSimdReal s) { for (int i = 0; i < 4; i++) (&x)[i] *= s; }
  __forceinline void add4(const hkVector4& v) { for (int i = 0; i < 4; i++) (&x)[i] += (&v.x)[i]; }
  __forceinline hkReal dot3(const hkVector4& a) const { return a.x * x + a.y * y + a.z * z; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
};

struct hkRotation {
  hkVector4 col[3];
  __forceinline const hkVector4& getColumn(int i) const { return col[i]; }
};

struct hkTransform {
  hkRotation rot;
  hkVector4 trans;
};

__forceinline void setTransformedInversePos(hkVector4& out, const hkTransform& t, const hkVector4& b) {
  const hkReal t0 = b.x - t.trans.x;
  const hkReal t1 = b.y - t.trans.y;
  const hkReal t2 = b.z - t.trans.z;
  out.x = t1 * t.rot.col[0].y + t0 * t.rot.col[0].x + t2 * t.rot.col[0].z;
  out.y = t1 * t.rot.col[1].y + t0 * t.rot.col[1].x + t2 * t.rot.col[1].z;
  out.z = t1 * t.rot.col[2].y + t0 * t.rot.col[2].x + t2 * t.rot.col[2].z;
  out.w = 0.0f;
}

struct PlaneInfo {
  hkVector4 normal;          // +0x00
  hkVector4 point;           // +0x10
  char pad_20[0x10];
  hkReal sign;               // +0x30
  int pad_34;
  int axis;                  // +0x38
};

struct SepSource {
  char pad_0[0x20];
  hkTransform t;             // +0x20
  hkVector4 dir;             // +0x60
  char pad_70[0x50];
  hkVector4 ref;             // +0xc0
  hkVector4 val;             // +0xd0
  void ComputeFrame(PlaneInfo* info, int axis);
};

// FUNCTION: 00b04c30
void SepSource::ComputeFrame(PlaneInfo* info, int axis) {
  info->axis = axis + 4;
  __declspec(align(16)) hkVector4 col(t.rot.getColumn(axis));
  __declspec(align(16)) hkVector4 eps;
  if (val(axis) < 0.0f) {
    info->sign = -1.0f;
    info->normal.setNeg4(dir);
  } else {
    info->sign = 1.0f;
    info->normal = dir;
  }
  eps.setAll(1e-5f);
  for (int k = 0; k < 3; k++) if (ref(k) > 0.0f) eps(k) = -1e-5f;
  eps.mul4(-info->sign);
  col.add4(eps);
  for (int i = 0; i < 4; i++)
    ((unsigned*)&info->normal)[i] ^= ((unsigned*)&col)[i] & 0x80000000;
  setTransformedInversePos(info->point, t, info->normal);
}
