// STATUS: PARTIAL
// hkThinBoxMotion::vf04 (00abf990)
struct __declspec(align(16)) hkVec4 {
  float x, y, z, w;
};
struct hkThinBoxMotion {
  char pad[0xd0];
  float m_d0;
  float m_d4;
  float m_d8;
  void vf04(float* out) {
    hkVec4 inv;
    inv.x = 1.0f / m_d0;
    inv.y = 1.0f / m_d4;
    inv.z = 1.0f / m_d8;
    for (int i = 0; i < 12; ++i) out[i] = 0.0f;
    out[0] = inv.x;
    out[5] = inv.y;
    out[10] = inv.z;
  }
};
// FUNCTION: 00abf990 ?vf04@hkThinBoxMotion@@QAEXPAM@Z
void fn(hkThinBoxMotion* o, float* out) { o->vf04(out); }
