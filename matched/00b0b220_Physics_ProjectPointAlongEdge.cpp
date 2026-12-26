// STATUS: MATCH stock Havok gsk.init order: m_10 = 0 BEFORE the dim copies (zero CSE in eax keeps the copies serial through edx), m_14 = 0 after; shapeB read before init
// Physics_ProjectPointAlongEdge: Havok GSK closest point: run GSK on the cached simplex, then output the
// separating normal (w = distance) and the closest point on B in world space.
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the nearest point, direction and distance of two convex shapes from the stored corners and stores the new ones.
// NAME: hkGskUtil_getClosestPoint
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct hkTransform { hkRotation r; hkVector4 t; };

__forceinline void SetRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& b) {
  const hkReal b0 = b.x, b1 = b.y, b2 = b.z;
  o.x = r.c0.x * b0 + r.c1.x * b1 + r.c2.x * b2;
  o.y = r.c1.y * b1 + r.c0.y * b0 + r.c2.y * b2;
  o.z = r.c1.z * b1 + r.c0.z * b0 + r.c2.z * b2;
  o.w = 0.0f;
}
__forceinline void SetTransformedPos(hkVector4& o, const hkTransform& t, const hkVector4& b) {
  const hkReal b0 = b.x, b1 = b.y, b2 = b.z;
  o.x = t.r.c0.x * b0 + t.r.c1.x * b1 + t.r.c2.x * b2 + t.t.x;
  o.y = t.r.c0.y * b0 + t.r.c1.y * b1 + t.r.c2.y * b2 + t.t.y;
  o.z = t.r.c0.z * b0 + t.r.c1.z * b1 + t.r.c2.z * b2 + t.t.z;
  o.w = 0.0f;
}
struct hkSimdReal { hkReal r; hkSimdReal(hkReal x) : r(x) {} };
__forceinline void SetAddMul(hkVector4& o, const hkVector4& a, const hkVector4& b, const hkSimdReal& s) {
  o.x = a.x + b.x * s.r;
  o.y = a.y + b.y * s.r;
  o.z = a.z + b.z * s.r;
}

struct hkpGskCache {
  unsigned short m_vertices[4];
  unsigned char m_dimA, m_dimB, m_dimC, m_dimD;
};

struct Shape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void convertVertexIdsToVertices(const unsigned short* ids, int n, hkVector4* verts);
  int pad_4[3];
  hkReal m_radius;                                     // +0x10
};

struct GskInput {
  int m_0;
  const hkTransform* m_aTb;                            // +0x04
  Shape* m_shapeA;                                     // +0x08
  Shape* m_shapeB;                                     // +0x0c
  hkReal m_tolerance;                                  // +0x10
};

struct __declspec(align(16)) hkpGsk {
  int m_dimA, m_dimB, m_dimC, m_dimD;
  int m_10, m_14;
  int pad_18[2];
  hkVector4 m_v[22];                                   // +0x20
  __forceinline void init(const hkpGskCache& c) {
    m_10 = 0; m_dimA = c.m_dimA; m_dimB = c.m_dimB; m_dimC = c.m_dimC; m_dimD = c.m_dimD; m_14 = 0;
  }
  int getClosestFeature(Shape* a, Shape* b, int t, hkVector4& n);   // 0xb09ac0
  void checkTopology(hkpGskCache* c);                                // 0xb079e0
};

// FUNCTION: 00b0b220
int Physics_ProjectPointAlongEdge(const GskInput* in, hkpGskCache* cache, hkVector4* normalOut, hkVector4* pointOut) {
  Shape* a = in->m_shapeA;
  Shape* b = in->m_shapeB;
  hkpGsk gsk;
  hkVector4 n;
  gsk.init(*cache);
  a->convertVertexIdsToVertices(cache->m_vertices, gsk.m_dimA, &gsk.m_v[0]);
  b->convertVertexIdsToVertices(cache->m_vertices + gsk.m_dimA, gsk.m_dimB, &gsk.m_v[12]);
  gsk.getClosestFeature(in->m_shapeA, in->m_shapeB, in->m_0, n);
  if (gsk.m_14) gsk.checkTopology(cache);

  hkReal dist = n.w;
  hkReal d = dist - in->m_shapeA->m_radius - in->m_shapeB->m_radius;
  SetRotatedDir(*normalOut, in->m_aTb->r, n);
  (*normalOut)(3) = d;
  if (d < in->m_tolerance) {
    if (gsk.m_dimA == 1) {
      SetAddMul(n, gsk.m_v[0], n, in->m_shapeB->m_radius - dist);
    } else if (gsk.m_dimB == 1) {
      SetAddMul(n, gsk.m_v[8], n, in->m_shapeB->m_radius);
    } else {
      SetAddMul(n, gsk.m_v[17], n, in->m_shapeB->m_radius - dist);
    }
    SetTransformedPos(*pointOut, *in->m_aTb, n);
    return 0;
  }
  return 1;
}
