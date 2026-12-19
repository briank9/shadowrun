// STATUS: 5.8% partial character proxy surface constraint builder
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkRigidBody {
    char pad_00[0x10];
    signed char m_offset;
    char pad_11[0x07];
    char m_type;
};

struct hkEntity {
    char pad_00[0xa8];
    char m_motionType;
    char pad_a9[0x47];
    hkVector4 m_centerOfMass;      // +0xf0
    hkVector4 m_centerOfMassWorld; // +0x100
    char pad_110[0x30];
    hkVector4 m_angularVelocity;   // +0x140

    void __thiscall getPointVelocity(const hkVector4& pt, hkVector4& outVel);
};

struct hkRootCdPoint {
    hkVector4 m_position;
    hkVector4 m_normal;
    char pad_20[0x08];
    hkRigidBody* m_rootCollidableB; // +0x28
};

struct hkSurfaceConstraintInfo {
    hkVector4 m_plane;
    hkVector4 m_velocity;
    float m_staticFriction;     // +0x20
    float m_extraUpStatic;      // +0x24
    float m_extraDownStatic;    // +0x28
    float m_dynamicFriction;    // +0x2c
    int m_priority;             // +0x30
};

struct hkCharacterProxy {
    char pad_00[0x34];
    float m_dynamicFriction;    // +0x34
    float m_staticFriction;     // +0x38
    char pad_3c[0x14];
    float m_extraUpStatic;      // +0x50
    float m_extraDownStatic;    // +0x54
    float m_keepDistance;       // +0x58
    char pad_5c[0x4c];
    float m_penetrationRecovery;// +0xa8

    void __thiscall vf03(const hkRootCdPoint& hit, hkSurfaceConstraintInfo& surfaceOut, float timeStep);
};

// FUNCTION: 00b595f0
void __thiscall hkCharacterProxy::vf03(const hkRootCdPoint& hit, hkSurfaceConstraintInfo& surfaceOut, float timeStep) {
    surfaceOut.m_plane = hit.m_normal;
    surfaceOut.m_plane.w -= m_keepDistance;
    surfaceOut.m_staticFriction = m_staticFriction;
    surfaceOut.m_dynamicFriction = m_dynamicFriction;
    surfaceOut.m_extraUpStatic = m_extraUpStatic;
    surfaceOut.m_extraDownStatic = m_extraDownStatic;
    surfaceOut.m_velocity.w = 0.0f;
    surfaceOut.m_velocity.z = 0.0f;
    surfaceOut.m_velocity.y = 0.0f;
    surfaceOut.m_velocity.x = 0.0f;
    surfaceOut.m_priority = 0;

    hkRigidBody* rb = hit.m_rootCollidableB;
    if (rb->m_type == 1) {
        hkEntity* entity = (hkEntity*)((char*)rb + rb->m_offset);
        if (entity != 0) {
            if (entity->m_motionType == 7 || entity->m_motionType == 6) {
                entity->getPointVelocity(hit.m_position, surfaceOut.m_velocity);
            } else {
                float w = entity->m_centerOfMassWorld.w;
                float wx = w * entity->m_angularVelocity.x;
                float wy = w * entity->m_angularVelocity.y;
                float wz = w * entity->m_angularVelocity.z;
                float rx = hit.m_position.x - entity->m_centerOfMassWorld.x;
                float ry = hit.m_position.y - entity->m_centerOfMassWorld.y;
                float rz = hit.m_position.z - entity->m_centerOfMassWorld.z;
                surfaceOut.m_velocity.x = wy * rz - wz * ry;
                surfaceOut.m_velocity.y = rx * wz - wx * rz;
                surfaceOut.m_velocity.z = ry * wx - wy * rx;
                surfaceOut.m_velocity.w = 0.0f;
                surfaceOut.m_velocity.x += w * (entity->m_centerOfMassWorld.x - entity->m_centerOfMass.x);
                surfaceOut.m_velocity.y += (entity->m_centerOfMassWorld.y - entity->m_centerOfMass.y) * w;
                surfaceOut.m_velocity.z += (entity->m_centerOfMassWorld.z - entity->m_centerOfMass.z) * w;
                surfaceOut.m_velocity.w += w * (entity->m_centerOfMassWorld.w - entity->m_centerOfMass.w);
            }
            float vn = surfaceOut.m_velocity.z * surfaceOut.m_plane.z +
                       surfaceOut.m_velocity.x * surfaceOut.m_plane.x +
                       surfaceOut.m_velocity.y * surfaceOut.m_plane.y;
            surfaceOut.m_plane.w -= vn * timeStep;
            if (entity->m_motionType == 7) {
                surfaceOut.m_priority = 2;
            }
            if (entity->m_motionType == 6) {
                surfaceOut.m_priority = 1;
            }
        }
    }

    if (surfaceOut.m_plane.w < -1.1920929e-07f) {
        float push = -surfaceOut.m_plane.w * m_penetrationRecovery;
        surfaceOut.m_velocity.x += push * hit.m_normal.x;
        surfaceOut.m_velocity.y += hit.m_normal.y * push;
        surfaceOut.m_velocity.z += hit.m_normal.z * push;
        surfaceOut.m_velocity.w += push * hit.m_normal.w;
        surfaceOut.m_plane.w = 0.0f;
    }
}
