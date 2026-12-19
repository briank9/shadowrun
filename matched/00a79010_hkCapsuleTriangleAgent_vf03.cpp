// STATUS: 0.5% partial capsule-triangle agent with rdtsc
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
struct hkTransform { float r[12]; hkVector4 t; };
struct hkCdBody { void* m_shape; int m_key; hkTransform* m_motion; };

struct hkCapsuleTriangleAgent {
    void __thiscall vf03(const hkCdBody& bodyA, const hkCdBody& bodyB, const void* input, void* output);
};

// FUNCTION: 00a79010
void __thiscall hkCapsuleTriangleAgent::vf03(const hkCdBody& bodyA, const hkCdBody& bodyB, const void* input, void* output) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s->cur < s->end) {
        s->cur->name = "TtCapsTriangle";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }

    (void)bodyA;
    (void)bodyB;
    (void)input;
    (void)output;

    TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s2->cur < s2->end) {
        s2->cur->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s2->cur->time = t;
        s2->cur++;
    }
}
