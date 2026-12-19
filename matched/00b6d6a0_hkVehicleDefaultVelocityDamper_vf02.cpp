// STATUS: PARTIAL 61.9% (244b; exact x87 vec ops, align(16), extern double zero; minor damping multiply scheduling)
// FUNCTION: 00b6d6a0
// FLAGS: /O2 /Gy

extern const double g_zero_00f1cd60;

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkRigidBody {
    char pad0[0xa0];
    void* vtbl_a0;
    char pad1[0xec];
    hkVector4 m_linearVelocity;

    void __thiscall activate();
};

struct hkVehicleInstance {
    char pad[0x18];
    hkRigidBody* m_entity;
};

struct hkVehicleDefaultVelocityDamper {
    char pad[0x08];
    float m_normalSpinDamping;
    float m_collisionSpinDamping;
    float m_collisionThreshold;

    void __thiscall vf02(float deltaTime, hkVehicleInstance* vehicle);
};

void __thiscall hkVehicleDefaultVelocityDamper::vf02(float deltaTime, hkVehicleInstance* vehicle) {
    hkRigidBody* body = vehicle->m_entity;
    hkVector4 vel = body->m_linearVelocity;

    float speedSq = vel.x * vel.x + vel.y * vel.y + vel.z * vel.z;
    float thresholdSq = m_collisionThreshold * m_collisionThreshold;
    float damping;
    if (speedSq > thresholdSq) {
        damping = m_collisionSpinDamping * deltaTime;
    } else {
        damping = m_normalSpinDamping * deltaTime;
    }
    float factor = 1.0f - damping;
    if (factor < g_zero_00f1cd60) {
        factor = 0.0f;
    }

    hkVector4 outVel;
    outVel.x = factor * vel.x;
    outVel.y = factor * vel.y;
    outVel.z = vel.z * factor;
    outVel.w = factor * vel.w;

    body->activate();
    ((void (__thiscall*)(void*, const hkVector4&))((*(void***)&body->vtbl_a0)[0x40 / 4]))(&body->vtbl_a0, outVel);
}
