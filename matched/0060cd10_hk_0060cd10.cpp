// STATUS: 1.8% partial raycast group with dllimport TlsGetValue + rdtsc
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsStream;

struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerStream { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };

__declspec(align(16)) struct hkVector4 { float x, y, z, w; };

// FUNCTION: 0060cd10
void __cdecl hk_0060cd10(const int* world, const hkVector4* rays, int numRays, const void* input, int outHits, int outCollector) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s->cur < s->end) {
        s->cur->name = "TtRayCastGroup";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }

    hkVector4 lo, hi;
    lo.x = (rays[0].x < rays[1].x) ? rays[0].x : rays[1].x;
    lo.y = (rays[0].y < rays[1].y) ? rays[0].y : rays[1].y;
    lo.z = (rays[0].z < rays[1].z) ? rays[0].z : rays[1].z;
    lo.w = (rays[0].w < rays[1].w) ? rays[0].w : rays[1].w;
    hi.x = (rays[1].x < rays[0].x) ? rays[0].x : rays[1].x;
    hi.y = (rays[1].y < rays[0].y) ? rays[0].y : rays[1].y;
    hi.z = (rays[1].z < rays[0].z) ? rays[0].z : rays[1].z;
    hi.w = (rays[1].w < rays[0].w) ? rays[0].w : rays[1].w;

    for (int i = 0; i < numRays; ++i) {
        const hkVector4& p = rays[i];
        if (p.x <= lo.x) lo.x = p.x;
        if (p.y <= lo.y) lo.y = p.y;
        if (p.z <= lo.z) lo.z = p.z;
        if (p.x >= hi.x) hi.x = p.x;
        if (p.y >= hi.y) hi.y = p.y;
        if (p.z >= hi.z) hi.z = p.z;
    }

    TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s2->cur < s2->end) {
        s2->cur->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s2->cur->time = t;
        s2->cur++;
    }
}
