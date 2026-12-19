// FUNCTION: 0x00629750
// STATUS: 13.9% (draft partial; Havok CharacterPhantomGlue vf1D)
// FLAGS: /O2 /Gy /arch:SSE2

#include <math.h>

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Vec3 { float x, y, z; };

struct Proxy {
    bool isActive();
    void vf1D(const float* a, Vec3 b, unsigned char c, float d);
};

struct CharCtrl {
    Vec4* getLinearVelocity();
    void setLinearVelocity(const Vec4* v);
};

extern void __cdecl Struct_CopyWithZeroTail(Vec4* dst, const float* src);
extern void __cdecl Vec3_Copy(Vec3* dst, const Vec4* src);

struct CharacterPhantomGlue {
    char pad0[0x48];
    CharCtrl* m_ctrl;     // 0x48
    char pad1[0x20];
    Vec3 m_vel;           // 0x6c
    char pad2[0x10];
    float m_scale;        // 0x88
    Proxy* m_proxy;       // 0x8c

    void vf1D(const float* dir, Vec3 extra, unsigned char clampFlag, float maxSpeed);
};

void CharacterPhantomGlue::vf1D(const float* dir, Vec3 extra, unsigned char clampFlag, float maxSpeed) {
    if (m_proxy && m_proxy->isActive()) {
        m_proxy->vf1D(dir, extra, clampFlag, maxSpeed);
        return;
    }
    Vec4 v;
    Struct_CopyWithZeroTail(&v, dir);
    v.x = (float)((double)v.x * 0.9);
    v.y = (float)((double)v.y * 0.9);
    v.z = (float)((double)v.z * 0.9);
    v.w = (float)((double)v.w * 0.9);

    Vec4* cur = m_ctrl->getLinearVelocity();
    Vec4 out;
    out.x = (float)((double)m_scale * (double)v.x + (double)cur->x);
    out.y = (float)((double)m_scale * (double)v.y + (double)cur->y);
    out.z = (float)((double)m_scale * (double)v.z + (double)cur->z);
    out.w = (float)((double)m_scale * (double)v.w + (double)cur->w);

    if (clampFlag) {
        float lenSq = (float)((double)out.y * (double)out.y + (double)out.x * (double)out.x + (double)out.z * (double)out.z);
        if ((float)fabs((double)lenSq) > 0.0001f) {
            float len = (float)sqrt((double)lenSq);
            if (len > maxSpeed) {
                float s = (float)((double)maxSpeed / (double)len);
                out.x = (float)((double)out.x * (double)s);
                out.y = (float)((double)out.y * (double)s);
                out.z = (float)((double)out.z * (double)s);
                out.w = (float)((double)out.w * (double)s);
            }
        }
    }
    m_ctrl->setLinearVelocity(&out);
    Vec3_Copy(&m_vel, &out);
}
