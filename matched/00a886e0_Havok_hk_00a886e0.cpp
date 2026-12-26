// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Sweeps the child of a transformed shape against another body without an agent.
// NAME: hkTransformAgent_staticLinearCast
// Convex transform agent: static getClosestPoints/getPenetrations style forwarder to the child shape's agent function
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkTransform {
    hkVector4 c0, c1, c2, t;
    void setMul(const hkTransform& a, const hkTransform& b);               // 0xb3cf00
};
struct hkShape { void* m_vtbl; int m_sizeAndCount; int m_userData; int m_type; int getType() const { return m_type; } };
struct hkConvexTransformShape : hkShape {
    char pad_10[4];
    const hkShape* m_childShape;                                          // +0x14
    char pad_18[0x18];
    hkTransform m_transform;                                              // +0x30
    const hkTransform& getTransform() const { return m_transform; }
};
struct hkCdBody {
    const hkShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent, const hkTransform* t) { m_parent = parent; _ReadWriteBarrier(); m_motion = t; }
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
    void setShape(const hkShape* s, unsigned key) { m_shape = s; m_shapeKey = key; }
};
struct hkCollisionInput;
struct hkCdPointCollector;
struct hkCollisionAgentConfig;
typedef void (*GetPointsFunc)(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, void* p4, void* p5);
struct AgentFuncs { GetPointsFunc m_getClosest; void* pad[4]; };
struct hkCollisionDispatcher {
    char pad_0[0x194];
    unsigned char m_agent2Types[32][32];
    char pad_594[0x9a0 - 0x594];
    AgentFuncs m_agent2Func[1];
    GetPointsFunc getFunc(int a, int b) const { return m_agent2Func[m_agent2Types[a][b]].m_getClosest; }
};
struct hkCollisionInput { hkCollisionDispatcher* m_dispatcher; };

// FUNCTION: 00a886e0
void hk_00a886e0(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, void* p4, void* p5)
{
    const hkConvexTransformShape* tA = (const hkConvexTransformShape*)bodyA.m_shape;
    hkTransform tm;
    tm.setMul(bodyA.getTransform(), tA->getTransform());
    hkCdBody newA(&bodyA, &tm);
    _ReadWriteBarrier();
    newA.setShape(tA->m_childShape, bodyA.m_shapeKey);
    input.m_dispatcher->getFunc(newA.m_shape->getType(), bodyB.m_shape->getType())(newA, bodyB, input, p4, p5);
}
