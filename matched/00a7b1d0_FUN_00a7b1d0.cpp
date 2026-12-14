// STATUS: 71.6% (score via tools/match/ltcg.py; LTCG register ABI eax=bodyA esi=points stack=bodyB, but input lands in edx not ecx; x87 product order v0*c0 vs v1*c1 first)
// FLAGS: /O2 /Gy
// Havok (x87): hkCapsuleCapsuleAgent getClosestPoints helper: transform both capsules' vertices, init 3 contact
// distances to the tolerance, then hkCollideCapsuleUtilCapsCapsMultiplePoints (0xaf9fa0).
struct hkQuadReal { float v[4]; };
struct hkVector4 {
  hkQuadReal q;
  hkVector4() {}
  hkVector4(const hkVector4& o) { q = o.q; }
  void operator=(const hkVector4& o) { q = o.q; }
  float& operator()(int i) { return q.v[i]; }
  const float& operator()(int i) const { return q.v[i]; }
};
struct hkRotation { hkVector4 c[3]; float operator()(int r, int col) const { return c[col](r); } };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
};
struct hkCapsuleShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; hkVector4 m_vertices[2]; };
struct hkCdBody { const hkCapsuleShape* m_shape; unsigned m_key; const hkTransform* m_motion; };
struct hkCollisionInput { int pad_0; float m_tolerance; };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };

int hkCollideCapsuleUtilCapsCapsMultiplePoints(const hkVector4* capsA, float radiusA, const hkVector4* capsB,
                                               float radiusB, hkContactPoint* points);

static __forceinline void setTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& b)
{
  const float v0 = b(0);
  const float v1 = b(1);
  const float v2 = b(2);
  out(0) = (v2 * t.m_rotation(0, 2) + (v0 * t.m_rotation(0, 0) + v1 * t.m_rotation(0, 1))) + t.m_translation(0);
  out(1) = (v2 * t.m_rotation(1, 2) + (v0 * t.m_rotation(1, 0) + v1 * t.m_rotation(1, 1))) + t.m_translation(1);
  out(2) = (v2 * t.m_rotation(2, 2) + (v0 * t.m_rotation(2, 0) + v1 * t.m_rotation(2, 1))) + t.m_translation(2);
  out(3) = 0.0f;
}

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* vIn, int numVec, hkVector4* vOut)
{
  hkVector4 c0 = t.m_rotation.c[0];
  hkVector4 c1 = t.m_rotation.c[1];
  hkVector4 c2 = t.m_rotation.c[2];
  hkVector4 tr = t.m_translation;
  int i = numVec - 1;
  do {
    const hkVector4& b = vIn[i];
    const float v0 = b(0);
    const float v1 = b(1);
    const float v2 = b(2);
    hkVector4& out = vOut[i];
    out(0) = (v2 * c2(0) + (v0 * c0(0) + v1 * c1(0))) + tr(0);
    out(1) = (v2 * c2(1) + (v0 * c0(1) + v1 * c1(1))) + tr(1);
    out(2) = (v2 * c2(2) + (v0 * c0(2) + v1 * c1(2))) + tr(2);
    out(3) = 0.0f;
  } while (--i >= 0);
}

// FUNCTION: 00a7b1d0
static __declspec(noinline) int getClosestPointsInl(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactPoint* points)
{
  const hkCapsuleShape* capsA = bodyA.m_shape;
  const hkCapsuleShape* capsB = bodyB.m_shape;
  float tol = input.m_tolerance;
  points[0].m_separatingNormal(3) = tol;
  points[1].m_separatingNormal(3) = tol;
  points[2].m_separatingNormal(3) = tol;
  __declspec(align(16)) hkVector4 pA[2];
  transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, pA);
  __declspec(align(16)) hkVector4 pB[2];
  transformPoints(*bodyB.m_motion, capsB->m_vertices, 2, pB);
  return hkCollideCapsuleUtilCapsCapsMultiplePoints(pA, capsA->m_radius, pB, capsB->m_radius, points);
}

int Caller(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkContactPoint* p)
{
  return getClosestPointsInl(a, b, in, p) + getClosestPointsInl(b, a, in, p);
}
