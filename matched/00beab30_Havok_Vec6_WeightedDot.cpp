// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// Havok::Vec6_WeightedDot (00beab30)
__declspec(align(16)) struct hkVector4 {
  float x, y, z, w;
};
struct Body {
  char pad[0x30];
  float m_invI[3];
};
struct Vec6 {
  hkVector4 m_lin;
  hkVector4 m_ang;
  float weightedDot(const Body* b1, const Body* b2, const Vec6& other) const {
    float lx = other.m_lin.x * m_lin.x;
    float ly = other.m_lin.y * m_lin.y;
    float lz = other.m_lin.z * m_lin.z;
    float ax = other.m_ang.x * m_ang.x;
    float ay = other.m_ang.y * m_ang.y;
    float az = other.m_ang.z * m_ang.z;
    lx = b1->m_invI[0] * lx;
    ly = b1->m_invI[1] * ly;
    lz = b1->m_invI[2] * lz;
    ax = b2->m_invI[0] * ax;
    ay = b2->m_invI[1] * ay;
    az = b2->m_invI[2] * az;
    return (lx + ax) + (ly + ay) + (lz + az);
  }
};
// FUNCTION: 00beab30 ?weightedDot@Vec6@@QBEMPBU0@0ABU1@@Z
float fn(const Vec6* v, const Body* b1, const Body* b2, const Vec6& other) {
  return v->weightedDot(b1, b2, other);
}
