// STATUS: MATCH (c.y = c.y self-assign no-code knob + verbatim Havok _setRotatedInverseDir)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the normal between an edge of one box and an edge of the other, in both spaces.
// NAME: hkBoxBoxCollisionDetection_calcEdgeInfo_00b04e30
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
  __forceinline const hkReal& operator()(int r, int c) const { return (&col[c].x)[r]; }
};

__forceinline void setRotatedInverseDir(hkVector4& out, const hkRotation& r, const hkVector4& v) {
  hkReal v0 = v.x;
  hkReal v1 = v.y;
  hkReal v2 = v.z;
  hkVector4& t = out;
  t.x = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t.y = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t.z = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t.w = 0;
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
  c.y = c.y;  // no-code self-assign: flips the row-0 x87 operand form
  __declspec(align(16)) hkVector4 n;
  n.setCross(unit, c);
  if (n.dot3(ref) < 0.0f) n.setNeg4(n);
  __declspec(align(16)) hkVector4 l;
  setRotatedInverseDir(l, rot, n);
  info->normal = n;
  info->local = l;
}
