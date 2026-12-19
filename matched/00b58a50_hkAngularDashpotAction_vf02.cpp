// FUNCTION: 0x00b58a50
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct MotionProxy {
    void** vtbl;
    void applyTorque(const hkVec4* t);
};

struct RigidBody {
    char pad0[0xa0];
    MotionProxy motion;
    char pad1[0x7c];
    hkVec4 m_rot;       // 0x120
    char pad2[0x60];
    hkVec4 m_angVel;    // 0x190
    void wakeUp();
};

struct StepInfo {
    char pad[8];
    float dt;
};

extern "C" void __cdecl Quat_Multiply(hkVec4* out, const hkVec4* a, const hkVec4* b);
extern "C" float __cdecl Math_AngleFromCos(const hkVec4* q);

class hkAngularDashpotAction {
public:
    char pad0[0x18];
    RigidBody* m_entityA;
    RigidBody* m_entityB;
    hkVec4 m_rotation;
    float m_strength;
    float m_damping;

    void applyAction(const StepInfo& info);
};

void hkAngularDashpotAction::applyAction(const StepInfo& info) {
    float dt200 = info.dt * 200.0f;
    RigidBody* a = m_entityA;
    RigidBody* b = m_entityB;

    hkVec4 qB, invQB, qErr;
    Quat_Multiply(&qB, &b->m_rot, &m_rotation);
    invQB.x = -qB.x;
    invQB.y = -qB.y;
    invQB.z = -qB.z;
    invQB.w = qB.w;
    Quat_Multiply(&qErr, &a->m_rot, &invQB);

    hkVec4 velDiff;
    velDiff.x = a->m_angVel.x - b->m_angVel.x;
    velDiff.y = a->m_angVel.y - b->m_angVel.y;
    velDiff.z = a->m_angVel.z - b->m_angVel.z;
    velDiff.w = a->m_angVel.w - b->m_angVel.w;

    float angle = Math_AngleFromCos(&qErr);
    hkVec4 axis;
    axis.x = 0.0f;
    axis.y = 0.0f;
    axis.z = 0.0f;
    axis.w = 0.0f;
    if (angle > 0.001f || angle < -0.001f) {
        axis.x = qErr.x * angle;
        axis.y = qErr.y * angle;
        axis.z = qErr.z * angle;
        axis.w = qErr.w * angle;
    }

    float k = dt200 * m_strength;
    float d = dt200 * m_damping;
    velDiff.x *= d;
    velDiff.y *= d;
    velDiff.z *= d;
    velDiff.w *= d;

    hkVec4 impulse;
    impulse.x = k * axis.x + velDiff.x;
    impulse.y = k * axis.y + velDiff.y;
    impulse.z = k * axis.z + velDiff.z;
    impulse.w = k * axis.w + velDiff.w;

    typedef void (__thiscall *TorqueFn)(MotionProxy*, const hkVec4*);
    b->wakeUp();
    ((TorqueFn)b->motion.vtbl[0x4c / 4])(&b->motion, &impulse);

    impulse.x = -impulse.x;
    impulse.y = -impulse.y;
    impulse.z = -impulse.z;
    impulse.w = -impulse.w;

    a->wakeUp();
    ((TorqueFn)a->motion.vtbl[0x4c / 4])(&a->motion, &impulse);
}
