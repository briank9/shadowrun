// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the distance between two boxes in the space of each box before a test.
// NAME: hkBoxBoxCollisionDetection_initWorkVariables
typedef float hkReal;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  hkVector4& operator=(const hkVector4& o) { v[0]=o.v[0]; v[1]=o.v[1]; v[2]=o.v[2]; v[3]=o.v[3]; return *this; }
  void setRotatedInverseDir(const hkMatrix3& a, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 col0, col1, col2;
  const hkReal& operator()(int r, int c) const { return (&col0)[c].v[r]; }
};
__forceinline void hkVector4::setRotatedInverseDir(const hkMatrix3& a, const hkVector4& b)
{
  const hkReal b0 = b(0);
  const hkReal b1 = b(1);
  const hkReal b2 = b(2);
  v[0] = a(0,0)*b0 + a(1,0)*b1 + a(2,0)*b2;
  v[1] = a(0,1)*b0 + a(1,1)*b1 + a(2,1)*b2;
  v[2] = a(0,2)*b0 + a(1,2)*b1 + a(2,2)*b2;
  v[3] = 0.0f;
}

struct Obj {
  hkVector4 f0;
  hkVector4 f10;
  hkMatrix3 rot;      // +0x20
  hkVector4 src;      // +0x50
  hkVector4 pad60[6];
  hkVector4 dir;      // +0xc0
  hkVector4 rotDir;   // +0xd0
  void Update();
};

// FUNCTION: 00a82560
void Obj::Update()
{
  dir = src;
  rotDir.setRotatedInverseDir(rot, dir);
}
