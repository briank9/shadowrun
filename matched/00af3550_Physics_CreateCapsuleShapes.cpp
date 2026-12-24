// STATUS: MATCH
// DOES: [Physics] Replaces each flagged cylinder of a colliding pair with a new capsule of the same axis and radius, and remembers the old body so that it can be put back.
// NAME: hkPredGskCylinderAgent3::replaceCylindersWithCapsules
// NOTE: the last two arguments are passed as one struct so that they stay on the stack, as in the original.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                                  // 0x195b754
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
inline void __cdecl operator delete(void*, void*) {}
typedef float hkReal;
typedef unsigned char hkUchar;
typedef unsigned short hkUint16;
struct hkTransform;
__declspec(align(16)) struct hkVector4 { hkReal x, y, z, w; };
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);                                // 0xa49c70
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkReferencedObject {
  virtual ~hkReferencedObject();
  hkUint16 m_memSizeAndFlags;
  mutable short m_referenceCount;
  __forceinline void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x25);
    b->m_memSizeAndFlags = (hkUint16)n;
    return b;
  }
  void operator delete(void*, unsigned int);
  __forceinline void removeReference() const {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
};
struct hkpShape : hkReferencedObject {
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
  virtual void vc();
  int m_userData;
  int m_type;
};
struct hkpConvexShape : hkpShape {
  hkReal m_radius;                                                         // 0x10
  __forceinline hkReal getRadius() const { return m_radius; }
};
struct hkpCylinderShape : hkpConvexShape {
  hkReal m_cylRadius;                                                      // 0x14
  hkReal m_cylBaseRadiusFactor;
  hkVector4 m_vertexA;                                                     // 0x20
  hkVector4 m_vertexB;                                                     // 0x30
  hkReal getCylinderRadius() const;                                        // 0xa655c0
  __forceinline const hkVector4* getVertices() const { return &m_vertexA; }
  __forceinline const hkVector4& getVertex(int i) const { return getVertices()[i]; }
};
struct hkpCapsuleShape : hkpConvexShape {
  hkVector4 m_vertexA;
  hkVector4 m_vertexB;
  hkpCapsuleShape(const hkVector4& a, const hkVector4& b, hkReal radius);  // 0xa52b50
};
struct hkpCollidable;
struct hkpCdBody {
  const hkpShape* m_shape;
  unsigned m_shapeKey;
  const void* m_motion;
  const hkpCdBody* m_parent;
  __forceinline hkpCdBody() {}
  __forceinline explicit hkpCdBody(const hkpCdBody* parent) { const void* m = parent->m_motion; m_parent = parent; m_motion = m; }
  __forceinline const hkpShape* getShape() const { return m_shape; }
  __forceinline unsigned getShapeKey() const { return m_shapeKey; }
  __forceinline const hkpCdBody* getParent() const { return m_parent; }
  __forceinline const hkTransform& getTransform() const { return *static_cast<const hkTransform*>(m_motion); }
  __forceinline void setShape(const hkpShape* shape, unsigned key) { m_shapeKey = key; m_shape = shape; }
  __forceinline const hkpCollidable* getRootCollidable() const {
    const hkpCdBody* body = this;
    while (body->m_parent) body = body->m_parent;
    return reinterpret_cast<const hkpCollidable*>(body);
  }
};
struct BodyArgs { const hkpCdBody*** bodies; hkpCdBody* newBodies; };
// FUNCTION: 00af3550
static __declspec(noinline) void replaceCylindersWithCapsules(int* replace, const hkpCdBody** oldBodies, BodyArgs q)
{
  for (int i = 0; i < 2; i++)
  {
    if (replace[i])
    {
      const hkpCylinderShape* cyl = static_cast<const hkpCylinderShape*>((*q.bodies[i])->getShape());
      hkpCapsuleShape* capsule = new hkpCapsuleShape(cyl->getVertex(0), cyl->getVertex(1), cyl->getRadius() + cyl->getCylinderRadius() + 0.002f);
      hkpCdBody& nb = q.newBodies[i]; new (&nb) hkpCdBody(*q.bodies[i]);
      nb.setShape(capsule, nb.m_parent->m_shapeKey);
      oldBodies[i] = *q.bodies[i]; *q.bodies[i] = &nb;
    }
    else
    {
      oldBodies[i] = 0;
    }
  }
}
struct In { const hkpCdBody* a; const hkpCdBody* b; };
void Use(void*, void*, void*, void*); int Ge(int);
void Caller(In& in, int k) {
  const hkpCdBody** bod[2] = { &in.a, &in.b }; int replace[2] = { k & 4, k & 8 }; const hkpCdBody* old[2] = { 0, 0 }; hkpCdBody nbs[2]; BodyArgs q; q.bodies = bod; q.newBodies = nbs;
  Use(bod, replace, old, nbs);
  if (Ge(k)) { replaceCylindersWithCapsules(replace, old, q); Use(bod, replace, old, nbs); }
  replaceCylindersWithCapsules(replace, old, q);
  Use(bod, replace, old, nbs);
}
