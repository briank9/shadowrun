// STATUS: 19.4% 470B vs 505B frame 0x44 vs 0x54 and reg alloc
// FUNCTION: 00a81200
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern const char* s_TtSphereSphere;
extern char DAT_00f2f250;
extern float DAT_01164200;
extern float DAT_01164204;
extern float DAT_01164208;

struct A812_MonEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct A812_Mon {
    unsigned int pad0;
    A812_MonEntry* cur;
    unsigned int pad8;
    A812_MonEntry* end;
};

static inline void monPush(const char* name) {
    A812_Mon* m = (A812_Mon*)TlsGetValue(DAT_0195b8f8);
    A812_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct __declspec(align(16)) A812_Vec4 {
    float x, y, z, w;
};

struct A812_Shape {
    char pad00[0x10];
    float m_radius;
};

struct A812_Transform {
    char pad00[0x30];
    A812_Vec4 m_pos;
};

struct A812_Body {
    A812_Shape* m_shape;
    void* pad04;
    A812_Transform* m_xform;
};

struct A812_Input {
    float pad00;
    float m_tol;
};

struct A812_Contact {
    A812_Vec4 m_pos;
    A812_Vec4 m_normal;
};

struct A812_Collector {
    virtual void vf00();
    virtual void addContactPoint(const A812_Contact* c);
};

struct hkSphereSphereAgent {
    void __thiscall vf03(const A812_Body* bA, const A812_Body* bB, const A812_Input* input, A812_Collector* col);
};

void __thiscall hkSphereSphereAgent::vf03(const A812_Body* bA, const A812_Body* bB, const A812_Input* input, A812_Collector* col) {
    monPush("TtSphereSphere");

    const A812_Shape* sA = bA->m_shape;
    const A812_Shape* sB = bB->m_shape;
    const A812_Vec4* pA = &bA->m_xform->m_pos;
    const A812_Vec4* pB = &bB->m_xform->m_pos;

    A812_Vec4 d;
    d.x = pA->x - pB->x;
    d.y = pA->y - pB->y;
    d.z = pA->z - pB->z;
    d.w = pA->w - pB->w;

    float distSq = d.y * d.y + d.x * d.x + d.z * d.z;
    float sumR = sA->m_radius + sB->m_radius + input->m_tol;
    if (distSq < sumR * sumR) {
        A812_Contact c;
        float dist;
        if (distSq > 0.0f) {
            float inv = 1.0f / sqrtf(distSq);
            c.m_normal.x = inv * d.x;
            c.m_normal.y = d.y * inv;
            c.m_normal.z = d.z * inv;
            c.m_normal.w = d.w * inv;
            dist = inv * distSq;
        } else {
            dist = 0.0f;
            c.m_normal.x = DAT_01164200;
            c.m_normal.y = DAT_01164204;
            c.m_normal.z = DAT_01164208;
        }
        float rA = sA->m_radius;
        float rB = sB->m_radius;
        c.m_pos.x = pB->x + rB * c.m_normal.x;
        c.m_pos.y = c.m_normal.y * rB + pB->y;
        c.m_pos.z = c.m_normal.z * rB + pB->z;
        c.m_pos.w = rB * c.m_normal.w + pB->w;
        c.m_normal.w = dist - (rA + rB);
        col->addContactPoint(&c);
    }

    monPush(&DAT_00f2f250);
}
