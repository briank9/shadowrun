// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides two convex shapes for a time step and updates their contact points.
// NAME: hkGskfAgent_processCollision
// hkGskfAgent::processCollisionNoTim: build the agent input (bodies, input, contact manager, aTb) and run hkGskManifold processing
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkTransform {
    hkVector4 c0, c1, c2, t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);     // 0xb3d020
};
struct hkCdBody {
    const void* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkProcessCollisionInput;
struct hkProcessCollisionOutput;
struct hkContactMgr;
struct hkAgent3ProcessInput {
    const hkCdBody* m_bodyA;
    const hkCdBody* m_bodyB;
    const hkProcessCollisionInput* m_input;
    hkContactMgr* m_contactMgr;
    hkTransform m_aTb;
    float m_distAtT1;
    hkVector4 m_linearTimInfo;
};
struct hkGskProcessInfo { int m_f0; unsigned char m_f4, m_f5, m_f6, m_f7; };    // 0xb16ee0 clears m_f5
struct hkGskCache { unsigned short m_vertices[4]; unsigned char m_dimA, m_dimB, m_maxDimA, m_maxDimB; };
struct hkGskManifold { int m_counts; };
void hkGskfAgent_process(const hkAgent3ProcessInput& input, hkGskProcessInfo& info, int zero, hkGskCache& cache,
                         hkGskManifold& manifold, hkVector4& sepNormal, hkProcessCollisionOutput& result);     // 0xb16ee0

struct hkGskfAgent {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags, m_referenceCount;
    hkContactMgr* m_contactMgr;
    hkGskCache m_cache;
    float m_timeOfSeparatingNormal;
    float m_allowedPenetration;
    hkVector4 m_separatingNormal;
    hkGskManifold m_manifold;
    void processCollisionNoTim(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
};

// FUNCTION: 00a94f80
void hkGskfAgent::processCollisionNoTim(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    hkGskProcessInfo info;
    hkAgent3ProcessInput in;
    in.m_bodyA = &bodyA;
    in.m_bodyB = &bodyB;
    in.m_contactMgr = m_contactMgr;
    in.m_input = &input;
    in.m_aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());
    hkGskfAgent_process(in, info, 0, m_cache, m_manifold, m_separatingNormal, result);
}
