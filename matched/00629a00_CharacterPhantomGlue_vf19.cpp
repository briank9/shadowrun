// FUNCTION: 0x00629a00
// STATUS: 13.5% (draft partial; Havok CharacterPhantomGlue vf19)
// FLAGS: /O2 /Gy /arch:SSE2

#include <math.h>

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3() {}
};

struct Proxy {
    bool isActive();
    void vf19(const float* v, float maxSpeed);
};

struct CharCtrl {
    void setLinearVelocity(const Vec4* v);
};

extern void __cdecl Struct_CopyWithZeroTail(Vec4* dst, const Vec3* src);
extern void __cdecl Vec3_Copy(Vec3* dst, const Vec4* src);

struct CharacterPhantomGlue {
    char pad0[0x48];
    CharCtrl* m_ctrl;     // 0x48
    char pad1[0x20];
    Vec3 m_vel;           // 0x6c
    char pad2[0x14];
    Proxy* m_proxy;       // 0x8c

    void vf19(const float* v, float maxSpeed);
};

void CharacterPhantomGlue::vf19(const float* v, float maxSpeed) {
    if (m_proxy && m_proxy->isActive()) {
        m_proxy->vf19(v, maxSpeed);
        return;
    }
    Vec3 nv;
    nv.x = (float)((double)v[0] * 0.9 + (double)m_vel.x);
    nv.y = (float)((double)v[1] * 0.9 + (double)m_vel.y);
    nv.z = (float)((double)v[2] * 0.9 + (double)m_vel.z);

    static const Vec3 s_eps(0.0001f, 0.0001f, 0.0001f);
    static const Vec3 s_zero(0.0f, 0.0f, 0.0f);
    if ((float)fabs((double)nv.x - (double)s_zero.x) > s_eps.x ||
        (float)fabs((double)nv.y - (double)s_zero.y) > s_eps.y ||
        (float)fabs((double)nv.z - (double)s_zero.z) > s_eps.z) {
        float len = (float)sqrt((double)nv.y * (double)nv.y + (double)nv.x * (double)nv.x + (double)nv.z * (double)nv.z);
        if (len > maxSpeed) {
            float s = (float)((double)maxSpeed / (double)len);
            nv.x = (float)((double)nv.x * (double)s);
            nv.y = (float)((double)nv.y * (double)s);
            nv.z = (float)((double)nv.z * (double)s);
        }
    }
    Vec4 out;
    Struct_CopyWithZeroTail(&out, &nv);
    m_ctrl->setLinearVelocity(&out);
    Vec3_Copy(&m_vel, &out);
}
