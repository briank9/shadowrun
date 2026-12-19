// STATUS: PARTIAL
// Havok_FUN_00a6bff0 (00a6bff0)
struct hkVector4 {
  float x, y, z, w;
};
struct Obj {
  char pad[0x20];
  hkVector4 m_v;
  void setVec(const hkVector4& v) {
    m_v = v;
    float m = m_v.x < m_v.y ? m_v.x : m_v.y;
    m_v.w = m;
    if (m_v.z < m) m = m_v.z;
    m_v.w = m;
  }
};
// FUNCTION: 00a6bff0 ?setVec@Obj@@QAEXABUhkVector4@@@Z
void fn(Obj* o, const hkVector4& v) { o->setVec(v); }
