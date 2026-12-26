// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how easily two bodies give way along a pulley row, where the second body counts by the ratio of the pulley.
// NAME: hkPulleyJacobian_GetDiagonal
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  inline void setMul(const Vec4& a, const Vec4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  inline void mul(const Vec4& a) { x = x * a.x; y = y * a.y; z = z * a.z; }
  inline void add(const Vec4& a) { x = x + a.x; y = y + a.y; z = z + a.z; }
  inline float hadd() const { return x + y + z; }
};
struct Accum { char pad[0x30]; Vec4 invMasses; };
struct Jac {
  Vec4 lin;
  Vec4 pad;
  Vec4 ang0;
  Vec4 ang1;
  float getDiag(const Accum& a, const Accum& b, float lev) const;
};
// FUNCTION: 00be16f0
float Jac::getDiag(const Accum& a, const Accum& b, float lev) const {
  Vec4 t0; t0.setMul(ang0, ang0);
  Vec4 t1; t1.setMul(ang1, ang1);
  t0.mul(a.invMasses);
  t1.mul(b.invMasses);
  t0.add(t1);
  float l2 = lev * lev;
  float m = l2 * b.invMasses.w + a.invMasses.w + (double)1.1920929e-07f;
  float d = t0.hadd();
  return m + d;
}
