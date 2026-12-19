// STATUS: 17.2% 513B vs 508B frame 0x54 vs 0x44 and reg alloc
// FUNCTION: 00ac0db0
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct AC0D_MonEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct AC0D_Mon {
    unsigned int pad0;
    AC0D_MonEntry* cur;
    unsigned int pad8;
    AC0D_MonEntry* end;
};

static inline void monPush(const char* name) {
    AC0D_Mon* m = (AC0D_Mon*)TlsGetValue(DAT_0195b8f8);
    AC0D_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct __declspec(align(16)) AC0D_Vec4 {
    float x, y, z, w;
};

struct AC0D_Mat {
    float m[16];
};

struct AC0D_RayIn {
    AC0D_Vec4 m_from;
    AC0D_Vec4 m_to;
    unsigned char m_flag;
    char pad21[3];
    float m_24;
};

struct AC0D_RayLocal {
    AC0D_Vec4 m_from;
    AC0D_Vec4 m_to;
    float m_20;
    int m_24;
};

struct AC0D_Collidable {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void castRay(unsigned char* hit, const AC0D_RayLocal* ray, void* out);
};

struct AC0D_Entry {
    AC0D_Collidable* m_col;
    int pad04;
    AC0D_Mat* m_xform;
};

struct AC0D_Out {
    char pad00[0x50];
    AC0D_Entry* m_hit;

    void __thiscall hk_00b3c0c0(AC0D_Mat* xform, AC0D_Out* self);
};

struct AC0D_World {
    char pad00[0x6c];
    char* m_6c;
};

struct AC0D_Self {
    char pad00[8];
    AC0D_World* m_world;
    char pad0C[0x84];
    AC0D_Entry** m_entries;
    int m_numEntries;

    void __thiscall fn(const AC0D_RayIn* ray, AC0D_Out* out);
};

void __thiscall AC0D_Self::fn(const AC0D_RayIn* ray, AC0D_Out* out) {
    monPush("TtrcPhantom");

    AC0D_RayLocal local;
    local.m_20 = ray->m_24;
    if (ray->m_flag && m_world->m_6c) {
        local.m_24 = (int)(m_world->m_6c + 0x10);
    } else {
        local.m_24 = 0;
    }

    AC0D_Entry** p = m_entries;
    for (int i = m_numEntries - 1; i >= 0; --i) {
        AC0D_Entry* e = *p;
        if (e->m_col) {
            const float* m = e->m_xform->m;
            float dx = ray->m_from.x - m[12];
            float dy = ray->m_from.y - m[13];
            float dz = ray->m_from.z - m[14];
            local.m_from.x = dy * m[1] + dx * m[0] + dz * m[2];
            local.m_from.y = dx * m[4] + dy * m[5] + dz * m[6];
            local.m_from.z = dx * m[8] + dy * m[9] + dz * m[10];
            local.m_from.w = 0.0f;

            float ex = ray->m_to.x - m[12];
            float ey = ray->m_to.y - m[13];
            float ez = ray->m_to.z - m[14];
            local.m_to.x = ey * m[1] + ex * m[0] + ez * m[2];
            local.m_to.y = ex * m[4] + ey * m[5] + ez * m[6];
            local.m_to.z = ex * m[8] + ey * m[9] + ez * m[10];
            local.m_to.w = 0.0f;

            unsigned char hit;
            e->m_col->castRay(&hit, &local, out);
            if (hit) {
                out->m_hit = e;
            }
        }
        p++;
    }

    if (out->m_hit) {
        out->hk_00b3c0c0(out->m_hit->m_xform, out);
    }

    monPush(&DAT_00f2f250);
}
