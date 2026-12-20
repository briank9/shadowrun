// STATUS: 32.8% (24.3% -> 32.8%) Havok flags and cached TimerEntry* r = s->cur; s->cur = r + 1;.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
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

struct hkBool {
    unsigned char m_bool;
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkShapeRayCastOutput {
    hkVector4 m_normal;
    float m_hitFraction;
    int m_extraInfo;
    int pad[2];
    int m_shapeKeys[8];
    int m_shapeKeyIndex;
};

struct hkPlaneShape {
    char pad_00[0x10];
    hkVector4 m_plane;      // +0x10
    hkVector4 m_aabbCenter; // +0x20
    hkVector4 m_aabbHalf;   // +0x30

    hkBool __thiscall vf07(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

// FUNCTION: 00a5c320
hkBool __thiscall hkPlaneShape::vf07(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    TimerEntry* r = s->cur;
    if (r < s->end) {
        r->name = "TtrcPlane";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->time = t;
        s->cur = r + 1;
    }

    float d0 = m_plane.y * input.m_from.y + input.m_from.x * m_plane.x + m_plane.z * input.m_from.z + m_plane.w;
    float d1 = input.m_to.y * m_plane.y + m_plane.x * input.m_to.x + input.m_to.z * m_plane.z + m_plane.w;
    hkBool hit;
    if (d0 >= 0.0f && d1 < 0.0f) {
        float frac = d0 / (d0 - d1);
        float invFrac = 1.0f - frac;
        hkVector4 p;
        p.x = input.m_to.x * frac + invFrac * input.m_from.x;
        p.y = invFrac * input.m_from.y + input.m_to.y * frac;
        p.z = input.m_from.z * invFrac + input.m_to.z * frac;
        unsigned char bx = (fabsf(p.x - m_aabbCenter.x) > m_aabbHalf.x) ? 0 : 8;
        unsigned char by = (fabsf(p.y - m_aabbCenter.y) > m_aabbHalf.y) ? 0 : 4;
        unsigned char bz = (fabsf(p.z - m_aabbCenter.z) > m_aabbHalf.z) ? 0 : 2;
        if ((unsigned char)(bz | by | bx) == 0xe) {
            int idx = output.m_shapeKeyIndex;
            output.m_hitFraction = frac;
            output.m_normal = m_plane;
            output.m_shapeKeys[idx] = -1;
            hit.m_bool = 1;
            TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
            TimerEntry* r2 = s2->cur;
            if (r2 < s2->end) {
                r2->name = "E";
                _ReadWriteBarrier();
                volatile unsigned int t = (unsigned int)__rdtsc();
                r2->time = t;
                s2->cur = r2 + 1;
            }
            return hit;
        }
    }
    hit.m_bool = 0;
    TimerStream* s3 = (TimerStream*)TlsGetValue(g_tlsStream);
    TimerEntry* r3 = s3->cur;
    if (r3 < s3->end) {
        r3->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r3->time = t;
        s3->cur = r3 + 1;
    }
    return hit;
}
