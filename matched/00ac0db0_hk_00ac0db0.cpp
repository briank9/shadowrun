// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sends a ray through all bodies near the box phantom and keeps the nearest hit.
// NAME: hkAabbPhantom_castRay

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

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    operator bool() const { return m_bool != 0; }
};

struct PhantomEntry;
struct RayOutput {
    hkVector4 m_normal;
    char pad10[0x40];
    PhantomEntry* m_rootCollidable; // +0x50
};

struct PhantomTarget {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void castRay(hkBool& hit, const LocalInput& in, RayOutput& out) const; // +0x1c
};

struct PhantomEntry {
    PhantomTarget* m_target; // +0x00
    int m_pad04;             // +0x04
    hkTransform* m_transform;// +0x08
};

struct hkVector4Ops {
    hkVector4 v;
    void setMul3(const hkTransform& r, const hkVector4& b); // 0xb3c0c0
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

    void castRay(const RayInput* in, RayOutput* out);
};

static __forceinline void TIP2(hkVector4& out, const hkTransform& t, const hkVector4& v, float& dx, float& dy, float& dz) {

    dx = v.x - t.m[3][0];
    dy = v.y - t.m[3][1];
    dz = v.z - t.m[3][2];

    out.x = t.m[0][0] * dx + t.m[0][1] * dy + t.m[0][2] * dz;

    out.y = t.m[1][0] * dx + t.m[1][1] * dy + t.m[1][2] * dz;

    out.z = t.m[2][0] * dx + t.m[2][1] * dy + t.m[2][2] * dz;
    out.w = 0.0f;
}
static __forceinline void TIP(hkVector4& out, const hkTransform& t, const hkVector4& v, float& dx, float& dy, float& dz) {

    dx = v.x - t.m[3][0];
    dy = v.y - t.m[3][1];
    dz = v.z - t.m[3][2];

    out.x = t.m[0][0] * dx + t.m[0][1] * dy + t.m[0][2] * dz;

    out.y = t.m[1][0] * dx + t.m[1][1] * dy + J_(&t.m[1][2])[0] * dz;

    out.z = t.m[2][0] * dx + t.m[2][1] * dy + t.m[2][2] * dz;
    out.w = 0.0f;
}

// FUNCTION: 00ac0db0
// stock hkAabbPhantom::castRay(input, output) in twin 00ac0bc0 shape; one pointer join + one dummy ref fix the x87 order
void Owner::castRay(const RayInput* in, RayOutput* out) {
    union { unsigned lo; int i; } z;
    struct { union { float fdy; float tdz; } a; union { float fdx; float tdx; } b; union { float fdz; float tdy; } c; } u;
    hkMonitorStream::getInstance().timerBegin("TtrcPhantom", z.lo);
    LocalInput local;
    local.m_filter = 0;
    local.m_val = in->m_val;
    bool b_ = in->m_flag && m_sub->m_filter; if (b_) {
        local.m_filter = m_sub->m_filter + 0x10;
    } else {
        local.m_filter = 0;
    }
    const float& d13_0 = local.m_to.x;
    PhantomEntry** p = m_items;
    for (z.i = m_numItems - 1; z.i >= 0; z.i--) {
        PhantomEntry* e = *p;
        PhantomTarget* target = e->m_target;
        if (target) {
            hkTransform* t = e->m_transform;
            
            TIP(local.m_from, *t, in->m_from, u.b.fdx, u.a.fdy, u.c.fdz);
            
            TIP2(local.m_to, *t, in->m_to, u.b.tdx, u.c.tdy, u.a.tdz);
            
            hkBool hit;
            target->castRay(hit, local, *out);
            if (hit)
                out->m_rootCollidable = *p;
        }
        p++;
    }
    if (out->m_rootCollidable)
        ((hkVector4Ops*)&out->m_normal)->setMul3(*out->m_rootCollidable->m_transform, out->m_normal);
    hkMonitorStream::getInstance().timerEnd(z.lo);
}
