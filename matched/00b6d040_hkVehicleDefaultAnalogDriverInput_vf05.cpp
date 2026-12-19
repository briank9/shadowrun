// STATUS: PARTIAL (11.2%)
// FUNCTION: 0x00b6d040
// FLAGS: /O2 /Gy

extern "C" double __cdecl sqrt(double x);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0; // +0x00
    hkVector4 col1; // +0x10
    hkVector4 col2; // +0x20
    hkVector4 trans;// +0x30
};

struct hkRigidBody {
    char pad00[0xb0];
    hkTransform m_transform;   // +0xb0
    char padf0[0x90];
    hkVector4 m_linearVelocity;// +0x180
};

struct hkVehicleData {
    char pad00[0x40];
    hkVector4 m_chassisForward; // +0x40
};

struct hkVehicleInstance {
    char pad00[0x18];
    hkRigidBody* m_entity;      // +0x18
    hkVehicleData* m_data;      // +0x1c
    char pad20[0xac];
    unsigned char m_tryingToReverse; // +0xcc
};

struct hkDriverInputAnalogStatus {
    char pad00[0x0c];
    float m_positionY;          // +0x0c
    char pad10;
    unsigned char m_tryingToReverse; // +0x11
};

struct hkVehicleDefaultAnalogDriverInput {
    char pad00[0x14];
    unsigned char m_autoReverse; // +0x14

    void calcIsTryingToReverse(unsigned char* out, int a2, hkVehicleInstance* vehicle, hkDriverInputAnalogStatus* status, int a5);
};

void hkVehicleDefaultAnalogDriverInput::calcIsTryingToReverse(
    unsigned char* out,
    int a2,
    hkVehicleInstance* vehicle,
    hkDriverInputAnalogStatus* status,
    int a5)
{
    if (!m_autoReverse) {
        *out = status->m_tryingToReverse;
        return;
    }

    hkRigidBody* body = vehicle->m_entity;
    hkVector4 vel = body->m_linearVelocity;
    float speed = (float)sqrt(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);
    unsigned char wasReversing = vehicle->m_tryingToReverse;
    unsigned char reversing;

    if (status->m_positionY <= 0.1f) {
        reversing = 0;
    } else {
        reversing = 1;
        if (speed > 1.1920929e-07f) {
            hkVehicleData* data = vehicle->m_data;
            hkVector4 fwd = data->m_chassisForward;
            float wx = fwd.z * body->m_transform.col2.x + fwd.x * body->m_transform.col0.x + fwd.y * body->m_transform.col1.x;
            float wy = fwd.z * body->m_transform.col2.y + fwd.x * body->m_transform.col0.y + fwd.y * body->m_transform.col1.y;
            float wz = fwd.z * body->m_transform.col2.z + fwd.x * body->m_transform.col0.z + fwd.y * body->m_transform.col1.z;

            float vlenSq = vel.z * vel.z + vel.x * vel.x + vel.y * vel.y;
            float invV = (vlenSq == 0.0f) ? 0.0f : (1.0f / (float)sqrt(vlenSq));

            float wlenSq = wz * wz + wx * wx + wy * wy;
            float invW = (wlenSq == 0.0f) ? 0.0f : (1.0f / (float)sqrt(wlenSq));

            if (invW * wz * invV * vel.z + invW * wx * invV * vel.x + invW * wy * invV * vel.y < 1.1920929e-07f) {
                *out = 1;
                return;
            }
        }
    }

    if (!wasReversing) {
        if (speed >= 1.388889f || !reversing) {
            *out = 0;
            return;
        }
        *out = 1;
    } else {
        if (speed < 1.388889f) {
            *out = reversing;
            return;
        }
        *out = 1;
    }
}
