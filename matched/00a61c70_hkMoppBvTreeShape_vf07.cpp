// STATUS: MATCH
// FUNCTION: 00a61c70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// DOES: [Physics] Tests a ray against a mopp tree and returns the nearest hit.
// NAME: hkMoppBvTreeShape_castRay

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}

extern unsigned long g_hkMonitorTlsIndex;
extern const char g_str_fcd5f0[];
extern const char g_str_f2f250[];

struct HkMonitorStream {
    int pad0;
    char* m_end;
    int pad8;
    char* m_capacity;
};

struct HkStreamEntry12 {
    const char* name;
    unsigned int time;
    int pad8;
};

struct hkShapeRayCastOutput {
    int depth;
    char pad4[0x1c];
    int keys[8];
    int hitDepth;
};

struct hkShapeContainer {
    char pad0[0x10];
};

struct hkMoppScratch {
    __declspec(align(16)) char buf[0x40];
    int f40;
    int f44;
    char pad48[0x20];
    void __thiscall Call_af19f0(char* out, hkShapeContainer* sc, int f18, int p2, hkShapeRayCastOutput* p3);
};

struct hkMoppBvTreeShape {
    char pad0[0x14];
    hkShapeContainer* m_child;
    int m_f18;

    char* vf07(char* out, int p2, hkShapeRayCastOutput* p3);
};

static __forceinline unsigned int readTsc() {
    volatile unsigned int t = (unsigned int)__rdtsc();
    return t;
}

// FUNCTION: 00a61c70
char* hkMoppBvTreeShape::vf07(char* out, int p2, hkShapeRayCastOutput* p3) {
    HkMonitorStream* ms = (HkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (ms->m_end < ms->m_capacity) {
        HkStreamEntry12* e = (HkStreamEntry12*)ms->m_end;
        e->name = g_str_fcd5f0;
        _ReadWriteBarrier();
        e->time = readTsc();
        ms->m_end = (char*)(e + 1);
    }
    p3->hitDepth++;
    hkMoppScratch sc;
    sc.f40 = 0;
    sc.f44 = 0;
    hkShapeContainer* child = m_child ? (hkShapeContainer*)((char*)m_child + 0x10) : 0;
    sc.Call_af19f0(out, child, m_f18, p2, p3);
    p3->hitDepth--;
    if (*out != 0) {
        p3->keys[p3->hitDepth] = 0;
    }
    HkMonitorStream* ms2 = (HkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (ms2->m_end < ms2->m_capacity) {
        HkStreamEntry12* e = (HkStreamEntry12*)ms2->m_end;
        e->name = g_str_f2f250;
        _ReadWriteBarrier();
        e->time = readTsc();
        ms2->m_end = (char*)(e + 1);
    }
    return out;
}
