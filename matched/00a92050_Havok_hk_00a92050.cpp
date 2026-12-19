// FUNCTION: 0x00a92050
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0;
    hkVec4 c1;
    hkVec4 c2;
    hkVec4 t;
    void setTransform(const void* src);
};

struct hkSphereShape {
    char pad[0x0c];
    int m_type;
    float m_radius;
    hkSphereShape(float r);
};

struct hkCdBody {
    void* m_shape;
    unsigned int m_shapeKey;
    const hkTransform* m_motion;
    const hkCdBody* m_parent;
};

struct hkCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_matrix[1];
    typedef void (__cdecl *ProcessFn)(const hkCdBody*, const hkCdBody*, const void*, void*);
    ProcessFn getProcessFn(int a, int b) const {
        unsigned char idx = *((const unsigned char*)this + a * 0x20 + b + 0x194);
        return *(ProcessFn*)((const char*)this + 0x998 + idx * 0x14);
    }
};

struct MultiSphereShape {
    char pad0[0x10];
    int m_numSpheres;
    char pad1[0x0c];
    hkVec4 m_spheres[1];
};

struct CollisionInput {
    const hkCollisionDispatcher* m_dispatcher;
};

struct EarlyOut {
    char pad[4];
    bool m_earlyOut;
};

void __cdecl hk_00a92050(const hkCdBody* bodyA, const hkCdBody* bodyB, const CollisionInput* input, EarlyOut* output) {
    const MultiSphereShape* shapeA = (const MultiSphereShape*)bodyA->m_shape;
    hkTransform localT;
    localT.setTransform(bodyA->m_motion);
    hkSphereShape sphere(0.0f);

    hkCdBody tempBody;
    tempBody.m_shape = &sphere;
    tempBody.m_motion = &localT;
    tempBody.m_parent = bodyA;

    const hkSphereShape* shapeB = (const hkSphereShape*)bodyB->m_shape;
    int typeB = shapeB->m_type;

    for (int i = 0; i < shapeA->m_numSpheres; ++i) {
        const hkVec4& s = shapeA->m_spheres[i];
        const float* t = &bodyA->m_motion->c0.x + 12;
        float x = s.x;
        float y = s.y;
        float z = s.z;
        float rx = x * localT.c0.x + y * localT.c1.x + z * localT.c2.x;
        float ry = x * localT.c0.y + y * localT.c1.y + z * localT.c2.y;
        float rz = x * localT.c0.z + y * localT.c1.z + z * localT.c2.z;
        localT.t.x = rx + t[0];
        localT.t.y = t[1] + ry;
        localT.t.z = t[2] + rz;
        localT.t.w = t[3] + 0.0;
        sphere.m_radius = s.w;
        tempBody.m_shapeKey = i;
        input->m_dispatcher->getProcessFn(sphere.m_type, typeB)(&tempBody, bodyB, input, output);
        if (output->m_earlyOut) {
            return;
        }
    }
}
