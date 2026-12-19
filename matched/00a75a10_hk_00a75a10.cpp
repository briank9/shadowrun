// STATUS: 1.7% partial multi-ray convex helper with rdtsc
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
struct hkTransformPair {
    char pad[0x60];
    hkTransformPair(const void* a, const void* b);
};

struct hkMultiRayShape {
    char pad[0x10];
    const float* m_rays;
    int m_numRays;
};

struct hkCdBody {
    void* m_shape;
    int m_key;
    void* m_motion;
};

struct hkMultiRayConvexHelper {
    void __thiscall hk_00a75a10(const hkCdBody& bodyA, const hkCdBody& bodyB, const void* input, void* output);
};

// FUNCTION: 00a75a10
void __thiscall hkMultiRayConvexHelper::hk_00a75a10(const hkCdBody& bodyA, const hkCdBody& bodyB, const void* input, void* output) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s->cur < s->end) {
        s->cur->name = "TtmultiRay-cvx";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }

    hkTransformPair pair(bodyB.m_motion, bodyA.m_motion);
    const hkMultiRayShape* multi = (const hkMultiRayShape*)bodyA.m_shape;
    const float* rays = multi->m_rays;
    int numRays = multi->m_numRays;
    for (int i = 0; i < numRays; ++i) {
        const float* r = rays + i * 8;
        float hitFrac = 1.0f;
        (void)r;
        (void)hitFrac;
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
