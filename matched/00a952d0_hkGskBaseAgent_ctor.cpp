// STATUS: MATCH
// FUNCTION: 00a952d0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Constructor of the base of the convex agents: picks first corners for the distance search and the smaller allowed depth of the two bodies.
// NAME: hkGskBaseAgent_ctor
struct __declspec(align(16)) hkVector4 { float x, y, z, w; __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } __forceinline void setZero4() { x = y = z = w = 0.0f; } };
struct hkShape { char m_pad[0xc]; int m_type; };
struct hkCdBody { hkShape* m_shape; unsigned m_key; const void* m_motion; hkCdBody* m_parent; };
struct hkCollidable : hkCdBody { char m_pad[0x10]; float m_allowedPenetrationDepth; };
struct __declspec(align(16)) hkTransform { float m[16]; __forceinline hkTransform() {} void setMulInverseMul(const void* a, const void* b); };
struct hkGskCache { char m_pad[0xc]; void initTriangle(hkShape* a, hkShape* b, const hkTransform& t); void init(hkShape* a, hkShape* b, const hkTransform& t); };
struct hkReferencedObject { virtual ~hkReferencedObject(); unsigned short m_mem; short m_referenceCount; __forceinline hkReferencedObject() : m_referenceCount(1) {} };
struct __declspec(novtable) hkCollisionAgent : hkReferencedObject { void* m_contactMgr; __forceinline hkCollisionAgent(void* mgr) { m_contactMgr = mgr; } virtual ~hkCollisionAgent(); };
struct hkGskBaseAgent : hkCollisionAgent {
    hkGskCache m_cache; float m_18; float m_allowedPenetration; hkVector4 m_separatingNormal;
    hkGskBaseAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, void* mgr);
    virtual ~hkGskBaseAgent();
};
__forceinline const hkCollidable* getRoot(const hkCdBody* b) { while (b->m_parent) b = b->m_parent; return (const hkCollidable*)b; }
__forceinline float min2(float x, float y) { return x < y ? x : y; }
hkGskBaseAgent::hkGskBaseAgent(const hkCdBody& bodyA, const hkCdBody& bodyB, void* mgr) : hkCollisionAgent(mgr) {
    hkShape* shapeA = bodyA.m_shape;
    hkShape* shapeB = bodyB.m_shape;
    hkTransform aTb;
    aTb.setMulInverseMul(bodyA.m_motion, bodyB.m_motion);
    if (shapeB->m_type == 5) m_cache.initTriangle(shapeA, shapeB, aTb);
    else m_cache.init(shapeA, shapeB, aTb);
    m_separatingNormal.setZero4();
    m_separatingNormal.w = -1.0f; m_18 = -1.0f;
    float a = getRoot(&bodyA)->m_allowedPenetrationDepth;
    float b = getRoot(&bodyB)->m_allowedPenetrationDepth;
    m_allowedPenetration = min2(a, b);
}
