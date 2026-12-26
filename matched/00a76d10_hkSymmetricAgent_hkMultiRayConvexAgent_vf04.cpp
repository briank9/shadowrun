// FUNCTION: 0x00a76d10
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Sweeps the two bodies of this agent (multi ray against convex shape, bodies in the other order) against each other with the path reversed; the hits are turned round again.
// NAME: hkSymmetricAgent_hkMultiRayConvexAgent_linearCast_00a76d10
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkLinearCastInput {
    char m_pad[0x20];
    hkVector4 m_to;
    char m_pad2[0x10];
};

struct hkCdPointCollector {
    float m_earlyOutDistance;
    hkCdPointCollector() : m_earlyOutDistance(3.402820018375656e+38f) {}
    virtual void addCdPoint(const void* point);
    virtual void reset();
};

struct hkSymmetricAgentFlipCastCollector : hkCdPointCollector {
    hkVector4 m_path;
    hkCdPointCollector* m_collector;
    hkSymmetricAgentFlipCastCollector(const hkVector4& path, hkCdPointCollector* c)
        : m_path(path), m_collector(c) {}
    virtual void addCdPoint(const void* point);
    virtual void reset();
};

struct hkSymmetricAgent {
    void linearCastBase(void* bodyA, void* bodyB, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);
    void vf04(void* bodyA, void* bodyB, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);
};

void hkSymmetricAgent::vf04(void* bodyA, void* bodyB, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector) {
    hkLinearCastInput flippedInput = input;
    flippedInput.m_to.x = -input.m_to.x;
    flippedInput.m_to.y = -input.m_to.y;
    flippedInput.m_to.z = -input.m_to.z;
    flippedInput.m_to.w = -input.m_to.w;
    hkSymmetricAgentFlipCastCollector flipCast(input.m_to, &castCollector);
    hkSymmetricAgentFlipCastCollector* flipStartPtr = 0;
    if (startCollector) {
        hkSymmetricAgentFlipCastCollector flipStart(input.m_to, startCollector);
        linearCastBase(bodyB, bodyA, flippedInput, flipCast, &flipStart);
    } else {
        linearCastBase(bodyB, bodyA, flippedInput, flipCast, 0);
    }
}
