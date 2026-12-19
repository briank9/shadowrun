// FLAGS: /O2 /Gy /GS-
struct hkBool {
  bool b;
  operator bool() const { return b; }
};
struct hkMat {
  hkBool isOrthonormal(hkBool& out, float eps) const;
};
struct hkPrismaticConstraintData {
  char pad0[0x20];
  hkMat m_a;
  char pad24[0x3c];
  hkMat m_b;
  char pad64[0x64];
  float m_min;
  float m_max;
  hkBool* vf02(hkBool* out) const;
};
// FUNCTION: 00ab4420
hkBool* hkPrismaticConstraintData::vf02(hkBool* out) const {
  hkBool t1, t2;
  if (m_a.isOrthonormal(t1, 1e-3f) && m_b.isOrthonormal(t2, 1e-3f) && m_min <= m_max) {
    out->b = true;
  } else {
    out->b = false;
  }
  return out;
}
