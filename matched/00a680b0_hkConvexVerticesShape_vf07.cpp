// FUNCTION: 0x00a680b0
// STATUS: 21.6% (hkConvexVerticesShape::castRay partial with rdtsc timer)
// FLAGS: /O2 /Gy

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkTimerTlsIndex;

struct hkTimerEntry {
    const char* m_name;
    unsigned int m_time;
    unsigned int m_pad;
};

struct hkMonitorStream {
    unsigned int m_pad;
    hkTimerEntry* m_start;
    unsigned int m_pad2;
    hkTimerEntry* m_end;
};

static inline void hkTimerBegin(const char* name) {
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(g_hkTimerTlsIndex);
    hkTimerEntry* e = s->m_start;
    if (e < s->m_end) {
        e->m_name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->m_time = t;
        s->m_start = e + 1;
    }
}

static inline void hkTimerEnd() {
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(g_hkTimerTlsIndex);
    hkTimerEntry* e = s->m_start;
    if (e < s->m_end) {
        e->m_name = "Et";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->m_time = t;
        s->m_start = e + 1;
    }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkRayCastOutput {
    hkVector4 m_normal;      // 0x00
    float m_hitFraction;     // 0x10
    int m_pad[3];            // 0x14
    int m_shapeKeys[8];      // 0x20
    int m_shapeKeyIndex;     // 0x40
};

struct hkConvexVerticesShape {
    char pad0[0x50];
    hkVector4* m_planeEquations; // 0x50
    int m_numPlanes;             // 0x54

    void castRay(bool* out, const hkRayCastInput& input, hkRayCastOutput& output) const;
};

void hkConvexVerticesShape::castRay(bool* out, const hkRayCastInput& input, hkRayCastOutput& output) const {
    hkTimerBegin("TtrcConvexVert");
    int i = m_numPlanes - 1;
    float fNear = -1.0f;
    float fFar = output.m_hitFraction;
    hkVector4 hitNormal;
    hitNormal.x = 0.0f; hitNormal.y = 0.0f; hitNormal.z = 0.0f; hitNormal.w = 0.0f;
    if (i >= 0) {
        hkVector4* p = &m_planeEquations[i];
        do {
            float dFrom = p->x * input.m_from.x + p->y * input.m_from.y + p->z * input.m_from.z + p->w;
            float dTo   = p->x * input.m_to.x   + p->y * input.m_to.y   + p->z * input.m_to.z   + p->w;
            if (dFrom < 0.0f) {
                if (dTo >= 0.0f) {
                    float t = dFrom / (dFrom - dTo);
                    if (t < fFar) {
                        fFar = t;
                    }
                    if (fFar < fNear) {
                        *out = false;
                        hkTimerEnd();
                        return;
                    }
                }
            } else {
                if (dTo >= 0.0f) {
                    *out = false;
                    hkTimerEnd();
                    return;
                }
                float t = dFrom / (dFrom - dTo);
                if (t >= fNear) {
                    hitNormal = *p;
                    fNear = t;
                }
                if (fFar < fNear) {
                    *out = false;
                    hkTimerEnd();
                    return;
                }
            }
            i--;
            p--;
        } while (i >= 0);
        if (fNear >= 0.0f) {
            output.m_normal = hitNormal;
            output.m_hitFraction = fNear;
            output.m_shapeKeys[output.m_shapeKeyIndex] = -1;
            *out = true;
            hkTimerEnd();
            return;
        }
    }
    *out = false;
    hkTimerEnd();
    return;
}
