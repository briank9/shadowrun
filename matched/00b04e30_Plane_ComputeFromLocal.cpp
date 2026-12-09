// STATUS: 98.9% only row-0 x term of the inverse rotate: orig `fld st(3); fmul [ecx+0x20]` vs ours `fld [ecx+0x20]; fmul st(4)` (source-insensitive)
// FLAGS: /O2 /Gy
typedef float hkReal;

struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y;
    const hkReal ny = v1.z * v2.x - v1.x * v2.z;
    const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    set(nx, ny, nz, 0.0f);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return a.x * x + a.y * y + a.z * z; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
};

struct hkRotation {
  hkVector4 col[3];
  __forceinline const hkVector4& getColumn(int i) const { return col[i]; }
};

__forceinline void setRotatedInverseDir(hkVector4& out, const hkRotation& r, const hkVector4& b) {
  const hkVector4& c0 = r.getColumn(0);
  const hkVector4& c1 = r.getColumn(1);
  const hkVector4& c2 = r.getColumn(2);
  out.x = b.dot3(c0);
  out.y = b.dot3(c1);
  out.z = b.dot3(c2);
  out.w = 0.0f;
}

struct PlaneInfo {
  hkVector4 normal;          // +0x00
  hkVector4 local;           // +0x10
  char pad_20[0x18];
  int axis;                  // +0x38
  int column;                // +0x3c
};

struct PlaneSource {
  char pad_0[0x20];
  hkRotation rot;            // +0x20
  char pad_50[0x70];
  hkVector4 ref;             // +0xc0
  void ComputePlane(PlaneInfo* info);
};

// FUNCTION: 00b04e30
void PlaneSource::ComputePlane(PlaneInfo* info) {
  const hkVector4& col = rot.getColumn(info->column);
  __declspec(align(16)) hkVector4 unit;
  unit.x = unit.y = unit.z = 0.0f;
  unit(info->axis) = 1.0f;
  __declspec(align(16)) hkVector4 c = col;
  __declspec(align(16)) hkVector4 n;
  n.setCross(unit, c);
  if (n.dot3(ref) < 0.0f) n.setNeg4(n);
  __declspec(align(16)) hkVector4 l;
  setRotatedInverseDir(l, rot, n);
  info->normal = n;
  info->local = l;
}
