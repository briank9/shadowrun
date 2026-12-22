// STATUS: 9.9% - unneeded memory barrier removed
// FUNCTION: 00a5f1a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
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

int __cdecl hk_00a5f1a0(const hkVector4* ray, const hkVector4* spheres, int numSpheres, int* outKeys, float* outFracs) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    TimerEntry* cur = s->cur;
    if (cur < s->end) {
        cur->name = "TtrcMultiSpher";
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur->time = t;
        cur++;
        s->cur = cur;
    }

    int count = 0;
    for (int i = 0; i < numSpheres; ++i) {
        hkVector4 d;
        d.x = ray[0].x - spheres[i].x;
        d.y = ray[0].y - spheres[i].y;
        d.z = ray[0].z - spheres[i].z;
        d.w = ray[0].w - spheres[i].w;
        hkVector4 v;
        v.x = (ray[1].x - spheres[i].x) - d.x;
        v.y = (ray[1].y - spheres[i].y) - d.y;
        v.z = (ray[1].z - spheres[i].z) - d.z;
        v.w = (ray[1].w - spheres[i].w) - d.w;
        float b = (v.z * d.z + v.x * d.x + v.y * d.y);
        b = b + b;
        if (b < 0.0f) {
            float a = v.x * v.x + v.y * v.y + v.z * v.z;
            float c = (d.y * d.y + d.x * d.x + d.z * d.z) - spheres[i].w * spheres[i].w;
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
    TimerEntry* cur2 = s2->cur;
    if (cur2 < s2->end) {
        cur2->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur2->time = t;
        cur2++;
        s2->cur = cur2;
    }
    return count;
}
