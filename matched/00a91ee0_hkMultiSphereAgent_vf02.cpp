// STATUS: PARTIAL (11.4%)
// FUNCTION: 0x00a91ee0
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    hkVector4 trans;
    hkTransform(const hkTransform& o);
};

struct hkSphereShape {
    char pad00[0x10];
    float m_radius;
    hkSphereShape(float r);
};

struct hkShape {
    char pad00[0x20];
    hkVector4 m_spheres[1];
};

struct hkCdBody {
    hkShape* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};

struct hkCollisionAgent {
    virtual void vf00();
    virtual void vf01();
    virtual void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, int input, int output);
};

struct SubAgentEntry {
    int m_index;
    hkCollisionAgent* m_agent;
};

struct hkMultiSphereAgent {
    char pad00[0x0c];
    SubAgentEntry* m_subAgents; // +0x0c
    int m_numSpheres;           // +0x10

    void vf02(const hkCdBody& bodyA, int a2, int a3, int a4);
};

void hkMultiSphereAgent::vf02(const hkCdBody& bodyA, int a2, int a3, int a4) {
    hkShape* shape = bodyA.m_shape;
    hkTransform localT(*bodyA.m_motion);
    hkSphereShape sphere(0.0f);
    SubAgentEntry* sub = m_subAgents;

    for (int i = m_numSpheres - 1; i >= 0; --i) {
        const hkVector4& s = shape->m_spheres[sub->m_index];
        hkTransform* m = bodyA.m_motion;
        localT.trans.x = m->trans.x + s.y * localT.col1.x + s.x * localT.col0.x + s.z * localT.col2.x;
        localT.trans.y = m->trans.y + s.z * localT.col2.y + s.x * localT.col0.y + s.y * localT.col1.y;
        localT.trans.z = m->trans.z + s.z * localT.col2.z + s.y * localT.col1.z + s.x * localT.col0.z;
        localT.trans.w = m->trans.w + 0.0f;
        sphere.m_radius = s.w;

        hkCdBody tmpBody;
        tmpBody.m_shape = (hkShape*)&sphere;
        tmpBody.m_shapeKey = i;
        tmpBody.m_motion = &localT;
        tmpBody.m_parent = (hkCdBody*)&bodyA;
        sub->m_agent->getClosestPoints(tmpBody, *(const hkCdBody*)a2, a3, a4);
        if (*(char*)(a4 + 4) != 0) {
            break;
        }
        ++sub;
    }
}
