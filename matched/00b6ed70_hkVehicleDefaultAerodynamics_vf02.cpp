// FUNCTION: 0x00b6ed70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

struct Motion {
    float __thiscall getInvMass(); // 0xaa3900
};

struct Chassis {
    int pad0[0xa0 / 4];
    Motion m_a0;
    int padA4[(0xb0 - 0xa4) / 4];
    hkMat3 m_rot; // 0xb0..0xdf
    int padE0[(0x180 - 0xe0) / 4];
    hkVec4 m_linearVel; // 0x180
};

struct VehicleData {
    int pad0[0x30 / 4];
    hkVec4 m_up;      // 0x30
    hkVec4 m_forward; // 0x40
};

struct StepInfo {
    int pad0[0x18 / 4];
    Chassis* m_chassis;    // 0x18
    VehicleData* m_data;   // 0x1c
};

struct AerodynamicsOut {
    hkVec4 m_force;  // 0x00
    hkVec4 m_torque; // 0x10
};

struct hkVehicleDefaultAerodynamics {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual float calcDrag(float speed); // 0x0c
    virtual float calcLift(float speed); // 0x10

    int pad04[7];
    hkVec4 m_extraGravity; // 0x20

    void vf02(void* a1, StepInfo* info, AerodynamicsOut* out) {
        Chassis* c = info->m_chassis;
        VehicleData* d = info->m_data;

        hkVec4 fwd;
        fwd.x = d->m_forward.x * c->m_rot.c0.x + d->m_forward.y * c->m_rot.c1.x + d->m_forward.z * c->m_rot.c2.x;
        fwd.y = d->m_forward.x * c->m_rot.c0.y + d->m_forward.y * c->m_rot.c1.y + d->m_forward.z * c->m_rot.c2.y;
        fwd.z = d->m_forward.x * c->m_rot.c0.z + d->m_forward.y * c->m_rot.c1.z + d->m_forward.z * c->m_rot.c2.z;

        hkVec4 up;
        up.x = d->m_up.x * c->m_rot.c0.x + d->m_up.y * c->m_rot.c1.x + d->m_up.z * c->m_rot.c2.x;
        up.y = d->m_up.x * c->m_rot.c0.y + d->m_up.y * c->m_rot.c1.y + d->m_up.z * c->m_rot.c2.y;
        up.z = d->m_up.x * c->m_rot.c0.z + d->m_up.y * c->m_rot.c1.z + d->m_up.z * c->m_rot.c2.z;

        float speed = c->m_linearVel.y * fwd.y + c->m_linearVel.x * fwd.x + c->m_linearVel.z * fwd.z;
        float drag = calcDrag(speed);
        float lift = calcLift(speed);

        out->m_force.x = fwd.x * drag + up.x * lift;
        out->m_force.y = fwd.y * drag + up.y * lift;
        out->m_force.z = fwd.z * drag + up.z * lift;
        out->m_force.w = 0.0f * drag + 0.0f * lift;

        float invMass = c->m_a0.getInvMass();
        out->m_force.x += m_extraGravity.x * invMass;
        out->m_force.y += m_extraGravity.y * invMass;
        out->m_force.z += m_extraGravity.z * invMass;
        out->m_force.w += m_extraGravity.w * invMass;

        out->m_torque.w = 0.0f;
        out->m_torque.z = 0.0f;
        out->m_torque.y = 0.0f;
        out->m_torque.x = 0.0f;
    }
};

void anchor(hkVehicleDefaultAerodynamics* a, void* a1, StepInfo* info, AerodynamicsOut* out) {
    a->vf02(a1, info, out);
}
