// STATUS: 8.3% (was 7.8%) x+x doublings written as 2.0f*x (x87 doubling sweep); earlier: PARTIAL 7.8%
// FUNCTION: 00b5e910
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Motion {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void setLinearVelocity(const Vec4* v);   // +0x3c
    virtual void setAngularVelocity(const Vec4* v);  // +0x40
};
struct Body {
    char pad_0[0xa0];
    Motion* motion;          // +0xa0
    char pad_a4[0x5c];
    Vec4 pos;                // +0x100
    char pad_110[0x10];
    Vec4 rot;                // +0x120
    Vec4 comLocal;           // +0x130
};
extern void __cdecl Obj_RegisterInListIfIdle();
extern void __cdecl Quat_Multiply(const float* a, const float* b);
extern void __cdecl Quat_Normalize();
extern float __cdecl Math_AngleFromCos();
extern void __cdecl Quat_NormalizeHemisphere(float* out);

void __cdecl hk_00b5e910(const float* targetPos, const float* targetQuat, float invDt, Body* b) {
    float qw = targetQuat[3];
    float qw2 = qw * qw - 0.5f;
    float dot = targetQuat[0] * b->comLocal.x + targetQuat[1] * b->comLocal.y + targetQuat[2] * b->comLocal.z;
    float cx = targetQuat[1] * b->comLocal.z - targetQuat[2] * b->comLocal.y;
    float cy = targetQuat[2] * b->comLocal.x - targetQuat[0] * b->comLocal.z;
    float cz = targetQuat[0] * b->comLocal.y - targetQuat[1] * b->comLocal.x;
    float rx = cx * qw + b->comLocal.x * qw2 + dot * targetQuat[0];
    float ry = cy * qw + b->comLocal.y * qw2 + dot * targetQuat[1];
    float rz = cz * qw + b->comLocal.z * qw2 + dot * targetQuat[2];
    float rw = dot * qw + b->comLocal.w * qw2;
    Vec4 comWs;
    comWs.x = targetPos[0] + (2.0f * rx);
    comWs.y = targetPos[1] + (2.0f * ry);
    comWs.z = targetPos[2] + (2.0f * rz);
    comWs.w = targetPos[3] + (2.0f * rw);
    Vec4 lv;
    lv.x = (comWs.x - b->pos.x) * invDt;
    lv.y = (comWs.y - b->pos.y) * invDt;
    lv.z = (comWs.z - b->pos.z) * invDt;
    lv.w = (comWs.w - b->pos.w) * invDt;
    Obj_RegisterInListIfIdle();
    b->motion->setLinearVelocity(&lv);
    Quat_Multiply(targetQuat, &b->rot.x);
    Quat_Normalize();
    float angle = Math_AngleFromCos();
    Vec4 av;
    if (angle >= 0.001f) {
        Quat_NormalizeHemisphere(&av.x);
        float s = angle * invDt;
        av.x *= s; av.y *= s; av.z *= s; av.w *= s;
    } else {
        av.x = av.y = av.z = av.w = 0.0f;
    }
    Obj_RegisterInListIfIdle();
    b->motion->setAngularVelocity(&av);
}
