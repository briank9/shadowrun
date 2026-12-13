// STATUS: 4.9% x87 loop: ours hoists all 12 transform entries into fstp-qword temps before the loop, original reads them from the copy (hoists only c0.z); same stuck shape as 00a53710
// FLAGS: /O2 /Gy
// Havok (x87 build): capsule-triangle closest points: transform the capsule end points and the triangle
// vertices into world space (hkVector4Util::transformPoints, inlined), then hkCollideCapsuleUtils::capsuleTriangle.
struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal q;
    hkVector4() {}
    hkVector4(const hkVector4& o) { q = o.q; }
    void operator=(const hkVector4& o) { q = o.q; }
    float operator()(int i) const { return q.v[i]; }
};
struct hkTransform {
    hkVector4 c[3];
    hkVector4 t;
    float operator()(int r, int col) const { return c[col].q.v[r]; }
};

static __forceinline void setTransformedPos(hkVector4& o, const hkTransform& t, const hkVector4& b)
{
    float b0 = b(0);
    float b1 = b(1);
    float b2 = b(2);
    o.q.v[0] = (b2 * t(0,2) + (b0 * t(0,0) + b1 * t(0,1))) + t.t(0);
    o.q.v[1] = (b2 * t(1,2) + (b0 * t(1,0) + b1 * t(1,1))) + t.t(1);
    o.q.v[2] = (b2 * t(2,2) + (b0 * t(2,0) + b1 * t(2,1))) + t.t(2);
    o.q.v[3] = 0.0f;
}

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors,
                                          hkVector4* vectorsOut)
{
  hkTransform unaligned = t;
  int i = numVectors - 1;
  do
  {
    setTransformedPos(vectorsOut[i], unaligned, vectorsIn[i]);
  }
  while (--i >= 0);
}

struct hkShape { char pad_0[0x10]; float m_radius; char pad_14[0xc]; };
struct hkCapsuleShape : hkShape { hkVector4 m_vertices[2]; };
struct hkTriangleShape : hkShape { hkVector4 m_vertices[3]; };
struct hkCdBody { const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion; };
struct hkCollisionInput { int pad_0; float m_tolerance; };
struct Cache;
struct hkContactPoint;
struct Features;

void capsuleTriangle(const hkVector4* capsPts, float capsRad, const hkVector4* triVerts, float triRad,
                     const Cache& cache, float tolerance, hkContactPoint* points, Features* out);

// FUNCTION: 00a78a10 ?CapsuleTriangle_GetClosestPoints@@YAXABUhkCdBody@@0ABUhkCollisionInput@@ABUCache@@PAUhkContactPoint@@PAUFeatures@@@Z
void CapsuleTriangle_GetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input,
                                      const Cache& cache, hkContactPoint* points, Features* out)
{
  const hkCapsuleShape* capsA = static_cast<const hkCapsuleShape*>(bodyA.m_shape);
  const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.m_shape);

  hkVector4 endPoints[2];
  transformPoints(*bodyA.m_motion, capsA->m_vertices, 2, endPoints);
  hkVector4 triVertices[3];
  transformPoints(*bodyB.m_motion, triB->m_vertices, 3, triVertices);

  capsuleTriangle(endPoints, capsA->m_radius, triVertices, triB->m_radius, cache, input.m_tolerance, points, out);
}
