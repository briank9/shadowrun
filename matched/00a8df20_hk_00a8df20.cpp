// FUNCTION: 0x00a8df20
// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Works out the box around a moving body for a time step, in the space of the other body.
// NAME: hkBvTreeAgent_calcSweptAabb

struct hkTransform {
    float pad[16];
    void setMulInverseMul(const hkTransform* a, const hkTransform* b); // 0x00b3d020
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setRotatedInverseDir(const hkTransform* t, const hkVector4* v); // 0x00b3c140
};

struct hkShape {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void getAabb(const hkTransform& t, float tolerance, float* outAabb); // +0x18
};

struct hkCdBody {
    hkShape* m_shape;            // +0x00
    unsigned int m_shapeKey;     // +0x04
    const hkTransform* m_motion; // +0x08
};

struct hkAabbInput {
    char pad[0x04];
    float m_tolerance; // +0x04
    char pad2[0x18];
    hkVector4 m_delta; // +0x20
};

void __cdecl hk_00a8df20(const hkCdBody* bodyA, const hkCdBody* bodyB, const hkAabbInput* input, float* outAabb) {
    hkTransform localT;
    localT.setMulInverseMul(bodyB->m_motion, bodyA->m_motion);
    bodyA->m_shape->getAabb(localT, input->m_tolerance, outAabb);

    hkVector4 delta;
    delta.setRotatedInverseDir(bodyB->m_motion, &input->m_delta);

    hkVector4 minD;
    minD.x = (0.0f < delta.x) ? 0.0f : delta.x;
    minD.y = (0.0f < delta.y) ? 0.0f : delta.y;
    minD.z = (0.0f < delta.z) ? 0.0f : delta.z;
    minD.w = (0.0f < delta.w) ? 0.0f : delta.w;

    hkVector4 maxD;
    maxD.x = (0.0f > delta.x) ? 0.0f : delta.x;
    maxD.y = (0.0f > delta.y) ? 0.0f : delta.y;
    maxD.z = (0.0f > delta.z) ? 0.0f : delta.z;
    maxD.w = (0.0f > delta.w) ? 0.0f : delta.w;

    outAabb[0] += minD.x;
    outAabb[1] += minD.y;
    outAabb[2] += minD.z;
    outAabb[3] += minD.w;
    outAabb[4] += maxD.x;
    outAabb[5] += maxD.y;
    outAabb[6] += maxD.z;
    outAabb[7] += maxD.w;
}
