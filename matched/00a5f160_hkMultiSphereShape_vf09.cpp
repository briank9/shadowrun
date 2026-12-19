// FUNCTION: 00a5f160
// FLAGS: /O2 /Gy /EHsc /GS-
struct Vec4_a5f160 {
  float x, y, z, w;
};
struct hkMultiSphereShape {
  char pad[0x10];
  int m_numSpheres;
  char pad2[0x0c];
  Vec4_a5f160 m_spheres[1]; // +0x20
  void vf09(Vec4_a5f160* out);
};
void hkMultiSphereShape::vf09(Vec4_a5f160* out) {
  int i = 0;
  if (m_numSpheres > 0) {
    const Vec4_a5f160* src = m_spheres;
    Vec4_a5f160* dst = out;
    do {
      dst->x = src->x;
      dst->y = src->y;
      dst->z = src->z;
      dst->w = src->w;
      ++i;
      ++src;
      ++dst;
    } while (i < m_numSpheres);
  }
}
