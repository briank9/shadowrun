// STATUS: MATCH (100.0%, 84/84 bytes)
// FUNCTION: 0x00a612c0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Stores a vector and notes whether it is not zero.
// NAME: HkVector_SetWithFlag_00a612c0
struct Vec4_a6 {
  float x, y, z, w;
  float lengthSquared3() const { return x*x + y*y + z*z; }
};
struct ObjA6 {
  char pad0[0x17];
  bool m_flag;
  char pad18[0x50 - 0x18];
  Vec4_a6 m_v;
  void SetV(const Vec4_a6& v);
};
void ObjA6::SetV(const Vec4_a6& v) {
  float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
  m_flag = (lenSq > 0.0f) ? true : false;
  m_v.x = v.x;
  m_v.y = v.y;
  m_v.z = v.z;
  m_v.w = v.w;
}
