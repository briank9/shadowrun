// STATUS: MATCH
// FUNCTION: 00ac0bc0
// NAME: Havok::hk_00ac0bc0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sends a ray through all bodies near the box phantom and reports hits to a collector.

#include <intrin.h>
template<class T> inline T J_(T x) { return x ? x : x; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsIndex; // 0x0195b8f8

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_pad;
    char* m_capacity;

    static __forceinline hkMonitorStream& getInstance() {
        return *(hkMonitorStream*)TlsGetValue(g_tlsIndex);
    }

    __forceinline void timerBegin(const char* name, unsigned& lo) {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = name;
            _ReadWriteBarrier();
            *(volatile unsigned*)&lo = (unsigned)__rdtsc();
            e->time = *(volatile unsigned*)&lo;
            m_end = (char*)(e + 1);
        }
    }

    __forceinline void timerEnd(unsigned& lo) {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = "Et";
            _ReadWriteBarrier();
            *(volatile unsigned*)&lo = (unsigned)__rdtsc();
            e->time = *(volatile unsigned*)&lo;
            m_end = (char*)(e + 1);
        }
    }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[4][4];
};

struct RayInput {
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned char m_flag; // +0x20
    unsigned char pad[3];
    unsigned int m_val;   // +0x24
};

struct LocalInput {
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned int m_val;
    void* m_filter;
};

struct PhantomTarget {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void CastRay(const LocalInput* in, void* phantom, void* collector); // +0x0c
};

struct PhantomEntry {
    PhantomTarget* m_target; // +0x00
    int m_pad04;             // +0x04
    hkTransform* m_transform;// +0x08
};

struct WorldSub {
    char pad[0x6c];
    char* m_filter; // +0x6c
};

struct Owner {
    char pad00[0x08];
    WorldSub* m_sub;         // +0x08
    char pad0c[0x84];
    PhantomEntry** m_items;  // +0x90
    int m_numItems;          // +0x94

    void hk_00ac0bc0(const RayInput* in, void* collector);
};

struct DF { float dy, dx, dz; };
struct DT { float dz, dx, dy; };
static __forceinline void TIP2(hkVector4& out, const hkTransform& t, const hkVector4& v, float& dx, float& dy, float& dz) {
    dx = v.x - t.m[3][0];
    dy = v.y - t.m[3][1];
    dz = v.z - t.m[3][2];
    out.x = t.m[0][0] * dx + t.m[0][1] * dy + t.m[0][2] * dz;
    out.y = t.m[1][0] * dx + dy * t.m[1][1] + J_(&dz)[0] * J_(&t.m[1][2])[0];
    const float& q72315_0 = v.x;
    const float& q22216_1 = v.x;
    const float& q48738_2 = dx;
    const float& q92349_3 = dx;
    out.z = t.m[2][0] * dx + dy * t.m[2][1] + dz * t.m[2][2];
    out.w = 0.0f;
}
static __forceinline void TIP(hkVector4& out, const hkTransform& t, const hkVector4& v, float& dx, float& dy, float& dz) {
    dx = v.x - t.m[3][0];
    dy = v.y - t.m[3][1];
    dz = v.z - t.m[3][2];
    out.x = t.m[0][0] * dx + t.m[0][1] * dy + t.m[0][2] * dz;
    out.y = t.m[1][0] * dx + dy * t.m[1][1] + J_(&dz)[0] * J_(&t.m[1][2])[0];
    const float& q72315_0 = v.x;
    const float& q22216_1 = v.x;
    const float& q48738_2 = dx;
    const float& q92349_3 = dx;
    out.z = t.m[2][0] * dx + dy * t.m[2][1] + dz * t.m[2][2];
    out.w = 0.0f;
}

void Owner::hk_00ac0bc0(const RayInput* in, void* collector) {
    struct { union { unsigned lo; float fdy; float tdz; } a; union { float fdx; float tdx; } b; union { float fdz; float tdy; } c; } u;
    hkMonitorStream::getInstance().timerBegin("TtrcPhantom", u.a.lo);
    LocalInput local;
    local.m_filter = 0;
    local.m_val = in->m_val;
    bool b_ = in->m_flag && m_sub->m_filter; if (b_) {
        local.m_filter = m_sub->m_filter + 0x10;
    } else {
        local.m_filter = 0;
    }
    PhantomEntry** p = m_items;
    int i = m_numItems;
    while (--i >= 0) {
        PhantomEntry* e = *p;
        PhantomTarget* target = e->m_target;
        if (target) {
            hkTransform* t = e->m_transform;
            TIP(local.m_from, *t, in->m_from, u.b.fdx, u.a.fdy, u.c.fdz);
            TIP2(local.m_to, *t, in->m_to, u.b.tdx, u.c.tdy, u.a.tdz);
            target->CastRay(&local, *p, collector);
        }
        p++;
    }
    hkMonitorStream::getInstance().timerEnd(u.a.lo);
}
