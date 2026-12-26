// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the points of a constraint in the world from the points it has in both bodies.
// NAME: hkConstraintAtoms_ApplyLocalTranslations
// Havok (x87 build): transform the two local pivots (translationA/B) by the bodies' transforms into the
// translation part of two world transforms. Static function: atom in ecx, outB in edx, outA in esi, query in edi.
struct hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
  const float& operator()(int i) const { return (&x)[i]; }
};
struct hkRotation { hkVector4 c[3]; float operator()(int r, int col) const { return c[col](r); } };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
};
struct Atom { char pad_0[0x10]; hkVector4 translationA; hkVector4 translationB; };
struct Query { char pad_0[0x38]; const hkTransform* transformA; const hkTransform* transformB; };

static __forceinline void setTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& b)
{
  const float v0 = b(0);
  const float v1 = b(1);
  const float v2 = b(2);
  out(0) = t.m_rotation(0, 0) * v0 + t.m_rotation(0, 1) * v1 + t.m_rotation(0, 2) * v2 + t.m_translation(0);
  out(1) = t.m_rotation(1, 0) * v0 + t.m_rotation(1, 1) * v1 + t.m_rotation(1, 2) * v2 + t.m_translation(1);
  out(2) = t.m_rotation(2, 0) * v0 + t.m_rotation(2, 1) * v1 + t.m_rotation(2, 2) * v2 + t.m_translation(2);
  out(3) = 0.0f;
}

// FUNCTION: 00be1d80
static __declspec(noinline) void Xform_TwoPointsMatrix(const Atom* atom, hkTransform* outA, hkTransform* outB,
                                                       const Query* q)
{
  setTransformedPos(outA->m_translation, *q->transformA, atom->translationA);
  setTransformedPos(outB->m_translation, *q->transformB, atom->translationB);
}

void Caller(const Atom* atom, hkTransform* outB, hkTransform* outA, const Query* q)
{
  Xform_TwoPointsMatrix(atom, outA, outB, q);
  Xform_TwoPointsMatrix(atom, outA, outB, q);
}
