// STATUS: 68.9% register ABI (eax=bodyA, esi=bodyB) and copies right; x87 product order v0*c0 vs v1*c1 first, call-arg float temps missing (getRadius()/getTolerance() accessors give the temps but swap the product form: 32.6%)
// FLAGS: /O2 /Gy
// Havok (x87): hkCapsuleCapsuleAgent getClosestPoint helper: transform both capsules' vertices, then
// hkCollideCapsuleUtilClostestPointCapsVsCaps (0xafaf50). Register ABI: eax=bodyA, esi=bodyB.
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
struct hkCapsuleShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; hkVector4 m_vertices[2];
  float getRadius() const { return m_radius; } };
struct hkCdBody { const hkCapsuleShape* m_shape; unsigned m_key; const hkTransform* m_motion; };
struct hkCollisionInput { int pad_0; float m_tolerance; float getTolerance() const { return m_tolerance; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

hkResult hkCollideCapsuleUtilClostestPointCapsVsCaps(const hkVector4* capsA, float radiusA, const hkVector4* capsB,
                                                    float radiusB, float tolerance, hkContactPoint& cpoint);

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
    out(0) = ((v0 * c0(0) + v1 * c1(0)) + v2 * c2(0)) + tr(0);
    out(1) = ((v0 * c0(1) + v1 * c1(1)) + v2 * c2(1)) + tr(1);
    out(2) = ((v0 * c0(2) + v1 * c1(2)) + v2 * c2(2)) + tr(2);
    out(3) = 0.0f;
  } while (--i >= 0);
}

// FUNCTION: 00a7b460 ?getClosestPointInternal@@YA?AW4hkResult@@ABUhkCdBody@@0ABUhkCollisionInput@@AAUhkContactPoint@@@Z
static __declspec(noinline) hkResult getClosestPointInternal(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkContactPoint& cpoint)
{
  const hkCapsuleShape* capsA = bodyA.m_shape;
  const hkCapsuleShape* capsB = bodyB.m_shape;
  __declspec(align(16)) hkVector4 pA[2];
  transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, pA);
  __declspec(align(16)) hkVector4 pB[2];
  transformPoints(*bodyB.m_motion, capsB->m_vertices, 2, pB);
  return hkCollideCapsuleUtilClostestPointCapsVsCaps(pA, capsA->m_radius, pB, capsB->m_radius, input.m_tolerance, cpoint);
}

int Caller(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkContactPoint& p)
{
  return getClosestPointInternal(a, b, in, p) + getClosestPointInternal(b, a, in, p);
}
