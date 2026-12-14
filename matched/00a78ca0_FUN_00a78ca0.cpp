// STATUS: 21.4% twin of 00a7a390 (capsule-triangle getClosestPoint); prologue fldz not hoisted, loop not entered via jmp/fxch; x87 loop loads each column entry first (fld c; fld v; fld st0; fmulp) where the original does fld v; fld st0; fmul [c]
// FLAGS: /O2 /Gy
// Havok (x87 build): capsule-triangle getClosestPoint: transform the capsule end points and the triangle vertices
// into world space (hkVector4Util::transformPoints, inlined), hkCollideCapsuleUtilCapsVsTri (0xafb2e0), then pick
// the closer of the two contact points if it is inside the tolerance.
struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
  hkQuadReal q;
  hkVector4() {}
  hkVector4(const hkVector4& o) { q = o.q; }
  void operator=(const hkVector4& o) { q.v[0] = o.q.v[0]; q.v[1] = o.q.v[1]; q.v[2] = o.q.v[2]; q.v[3] = o.q.v[3]; }
  float& operator()(int i) { return q.v[i]; }
  const float& operator()(int i) const { return q.v[i]; }
};
struct hkRotation { hkVector4 c[3]; float operator()(int r, int col) const { return c[col](r); } };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
};
struct hkShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; };
struct hkCapsuleShape : hkShape { hkVector4 m_vertices[2]; };
struct hkTriangleShape : hkShape { hkVector4 m_vertices[3]; };
struct hkCdBody { const hkShape* m_shape; unsigned m_key; const hkTransform* m_motion; };
struct hkCollisionInput { int pad_0; float m_tolerance; };
struct hkContactPoint {
  hkVector4 m_position;
  hkVector4 m_separatingNormal;
  float getDistance() const { return m_separatingNormal(3); }
};
struct Cache;

void hkCollideCapsuleUtilCapsVsTri(const hkVector4* capsAPoints, float capsARadius, const hkVector4* triVertices,
                                   float triBRadius, const Cache& cache, float tolerance, int searchManifold,
                                   hkContactPoint* points);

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

// FUNCTION: 00a78ca0
int CapsuleTriangle_GetClosestPoint(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                                    const Cache& cache, hkContactPoint& cpoint)
{
  const hkCapsuleShape* capsA = static_cast<const hkCapsuleShape*>(bodyA.m_shape);
  const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.m_shape);

  hkVector4 endPoints[2];
  transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, endPoints);
  hkVector4 triVertices[3];
  transformPoints(*bodyB.m_motion, triB->m_vertices, 3, triVertices);

  hkContactPoint points[3];
  hkCollideCapsuleUtilCapsVsTri(endPoints, capsA->m_radius, triVertices, triB->m_radius, cache, input.m_tolerance, 0,
                                points);

  if (points[0].getDistance() < points[1].getDistance()) {
    if (points[0].getDistance() < input.m_tolerance) {
      cpoint = points[0];
      return 1;
    }
  } else {
    if (points[1].getDistance() < input.m_tolerance) {
      cpoint = points[1];
      return 1;
    }
  }
  return 0;
}

