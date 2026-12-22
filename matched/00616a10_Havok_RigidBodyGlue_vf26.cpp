// STATUS: 94.7% union up/e, double yaw + barrier after it; left: xmm0/xmm2 roles in the yaw lerp, lea eax/mov edx order at the final vcall
// FUNCTION: 0x00616a10

#include <math.h>

struct Vec3 {
    float x, y, z;
};

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void Set3(const Vec3& a) { x = a.x; y = a.y; z = a.z; w = 0.0f; }
};

struct Euler {
    float yaw, pitch, roll;
    Euler() {}
    Euler(float a, float b, float c) : yaw(a), pitch(b), roll(c) {}
    void Set(float a, float b, float c) { yaw = a; pitch = b; roll = c; }
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _WriteBarrier();
#pragma intrinsic(_WriteBarrier)
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)
inline double LerpD(float a, float b, float t) { return (1.0 - t) * a + t * b; }
inline void* operator new(unsigned int, void* p) { return p; }
inline float Lerp(float a, float b, float t) { return (float)((1.0 - t) * a + t * b); }
inline Vec3 Scale(const Vec3& a, float s) { Vec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }

struct __declspec(align(16)) Mat3 {
    Vec3 r0, r1, r2;
    void __thiscall SetFromEulerAngles(const Euler* e); // 0x4f11a0
};

extern "C" void __cdecl Vec3_Copy(Vec3* dst, const Vec4* src); // 0x609fb0

struct EulerHelper {
    void __thiscall ToYawPitch(const Vec3* v); // 0x598270
};

struct Motion {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(const Vec4* v); // 0x3c
};

struct Body {
    int pad0[0xa0 / 4];
    Motion m_a0;
    int padA4[(0x180 - 0xa4) / 4];
    Vec4 m_180;
};

struct Slot {
    unsigned short id;
    unsigned short pad2;
    int pad4[6];
    float m_1c;
    int pad20[4];
    unsigned char pad30;
    unsigned char m_31;
    unsigned short pad32;
}; // size 0x34

extern const float kZero;
extern const float kOne;

struct RigidBodyGlue {
    int pad0[0x18 / 4];
    Body* m_18;
    int pad1c[3];
    unsigned int m_28;
    Slot* m_2c;
    int pad30[5];
    unsigned char m_44;
    unsigned char pad45[3];
    float m_48;
    float m_4c;

    void vf26(int idx) {
        m_2c[idx].id = 0xffff;
        m_28 &= ~(1u << idx);
        if (!m_44) return;
        if (!(m_2c[idx].m_1c > 0.7f) && !m_2c[idx].m_31) return;
        Body* b = m_18;
        Vec4 v;
        v.x = b->m_180.x;
        v.y = b->m_180.y;
        v.z = b->m_180.z;
        v.w = b->m_180.w;
        float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
        if (lenSq > 0.0f) {
            float speed = (float)sqrt(lenSq) * m_48;
            Vec3 v3;
            Vec3_Copy(&v3, &v);
            Euler e1;
            ((EulerHelper*)&e1)->ToYawPitch(&v3);
            union { Vec3 up; struct { float a,b,c; } e; } u;
            u.up.x = 0.0f; u.up.y = 1.0f; u.up.z = 0.0f;
            Euler e2;
            ((EulerHelper*)&e2)->ToYawPitch(&u.up);
            double yaw = (1.0 - m_4c) * e1.yaw + m_4c * e2.yaw;
            _ReadWriteBarrier();
            Mat3 m;
            _ReadWriteBarrier();
            m.r2.x = kZero;
            m.r2.y = kZero;
            m.r2.z = kOne;
            Euler& e = *(Euler*)&u.e;
            e.pitch = e1.pitch;
            e.roll = 0.0f;
            e.yaw = (float)yaw;
            m.SetFromEulerAngles(&e);
            Vec3 t = Scale(m.r2, speed);
            v.x = t.x;
            v.y = t.y;
            v.z = t.z;
            v.w = 0.0f;
            b->m_a0.vf3c(&v);
        }
    }
};

void anchor(RigidBodyGlue* r, int idx) { r->vf26(idx); }
