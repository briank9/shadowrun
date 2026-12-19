// STATUS: 4.9% partial LTCG multi-sphere raycast (in_EAX convention)
// FLAGS: /O2 /Gy
#include <cmath>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsStream;

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerStream {
    int pad0;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

// FUNCTION: 00a5f1a0
int __cdecl hk_00a5f1a0(const hkVector4* ray, const hkVector4* spheres, int numSpheres, int* outKeys, float* outFracs) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s->cur < s->end) {
        s->cur->name = "TtrcMultiSpher";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }

    int count = 0;
    for (int i = 0; i < numSpheres; ++i) {
        float dx = ray[0].x - spheres[i].x;
        float dy = ray[0].y - spheres[i].y;
        float dz = ray[0].z - spheres[i].z;
        float vx = (ray[1].x - spheres[i].x) - dx;
        float vy = (ray[1].y - spheres[i].y) - dy;
        float vz = (ray[1].z - spheres[i].z) - dz;
        float b = (vz * dz + vx * dx + vy * dy);
        b = b + b;
        if (b < 0.0f) {
            float a = vx * vx + vy * vy + vz * vz;
            float c = (dy * dy + dx * dx + dz * dz) - spheres[i].w * spheres[i].w;
            float disc = b * b - a * 4.0f * c;
            if (disc >= 0.0f) {
                float tHit = (-b - sqrtf(disc)) * 0.5f;
                if (tHit <= a && tHit >= 0.0f) {
                    outFracs[count] = tHit / a;
                    outKeys[count] = i;
                    count++;
                }
            }
        }
    }

    TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
    if (s2->cur < s2->end) {
        s2->cur->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s2->cur->time = t;
        s2->cur++;
    }
    return count;
}
