// STATUS: 3.9% partial
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct Chassis {
    char pad00[0xb0];
    char xform[0xd0];
    float forward[3];
};

struct Body {
    char pad00[0x40];
    char vel[0x10];
};

struct VehicleData {
    char pad00[0x18];
    Chassis* m_chassis;
    Body* m_body;
};

struct SteeringInput {
    float pad00;
    float pad04;
    float m_steering;
};

struct VecHelper {
    void mulInverse(const void* xf, const void* v);
    float x, y, z, w;
};

struct hkVehicleDefaultSteering {
    virtual ~hkVehicleDefaultSteering();
    virtual void vf01();
    virtual void vf02();
    virtual void calcSteering(void* ctx, const VehicleData* vd, const SteeringInput* in, float* out);

    int pad04;
    float m_maxSteeringAngle;
    float m_maxSpeedFullSteeringAngle;
};

// FUNCTION: 00b6e230
void hkVehicleDefaultSteering::calcSteering(void* ctx, const VehicleData* vd, const SteeringInput* in, float* out) {
    Chassis* c = vd->m_chassis;
    Body* b = vd->m_body;
    *out = in->m_steering * m_maxSteeringAngle;
    VecHelper v;
    v.mulInverse(c->xform, b->vel);
    Chassis* c2 = vd->m_chassis;
    float speed = c2->forward[1] * v.y + c2->forward[0] * v.x + c2->forward[2] * v.z;
    if (speed > m_maxSpeedFullSteeringAngle) {
        float ratio = m_maxSpeedFullSteeringAngle / speed;
        *out = ratio * ratio * *out;
    }
}
