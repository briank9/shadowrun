// STATUS: MATCH
// FUNCTION: 0x00615450
// FLAGS: /O2 /arch:SSE2 /GS-
// DOES: [Physics] Adds speed to a rigid body up to a limit.
// NAME: Havok::RigidBodyGlue::AddVelocity

#include <math.h>

struct Vec3 {
    float x, y, z;
};

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct TimerCtx {
    char pad[0x40];
    double dt;
};

extern TimerCtx* g_timer;
extern void __cdecl CopyWithZeroTail(Vec4* dst, const Vec3* src);

struct MotionProxy {
    void** vtbl;
    void setLinVel(const Vec4* v);
};

struct EntityObj {
    char pad[0xa0];
    MotionProxy motion;
    void wakeUp();
};

class RigidBodyGlue {
public:
    char pad0[0x14];
    EntityObj* m_entity;

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void getVels(Vec3* lin, Vec3* ang);
    virtual void vf19(const Vec3* accel, float maxSpeed);
};

void RigidBodyGlue::vf19(const Vec3* accel, float maxSpeed) {
    Vec3 lin, ang;
    getVels(&lin, &ang);
    float dt30 = (float)(double)((float)g_timer->dt) * 30.0f;
    lin.x = (float)((double)accel->x * (double)dt30 + (double)lin.x);
    lin.y = (float)((double)accel->y * (double)dt30 + (double)lin.y);
    lin.z = (float)((double)accel->z * (double)dt30 + (double)lin.z);
    float len = (float)sqrt((double)(float)((double)lin.y * (double)lin.y + (double)lin.x * (double)lin.x + (double)lin.z * (double)lin.z));
    if ((double)len > (double)maxSpeed) {
        maxSpeed = maxSpeed / len;   // the param is reused as the scale (sets the mulsd operand roles)
        lin.x *= maxSpeed;
        lin.y *= maxSpeed;
        lin.z *= maxSpeed;
    }
    EntityObj* ent = m_entity;
    Vec4 outV;
    CopyWithZeroTail(&outV, &lin);
    ent->wakeUp();
    typedef void (__thiscall *SetFn)(MotionProxy*, const Vec4*);
    ((SetFn)ent->motion.vtbl[0x3c / 4])(&ent->motion, &outV);
    ent->wakeUp();
}
