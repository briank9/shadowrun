// STATUS: 4.1% partial
// FUNCTION: 00a54c50
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct A54C_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A54C_Mon { unsigned int pad0; A54C_MonEntry* cur; unsigned int pad8; A54C_MonEntry* end; };
static inline void monPush(const char* name) {
    A54C_Mon* m = (A54C_Mon*)TlsGetValue(DAT_0195b8f8);
    A54C_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A54C_Vec4 { float x, y, z, w; };
struct hkTriangleShape {
    char pad00[0x20];
    A54C_Vec4 m_v0;
    A54C_Vec4 m_v1;
    A54C_Vec4 m_v2;

    bool __thiscall vf07(const float* ray, float* res);
};

bool __thiscall hkTriangleShape::vf07(const float* ray, float* res) {
    monPush("TtrcTriangle");
    float e1x = m_v1.x - m_v0.x, e1y = m_v1.y - m_v0.y, e1z = m_v1.z - m_v0.z;
    float e2x = m_v2.x - m_v0.x, e2y = m_v2.y - m_v0.y, e2z = m_v2.z - m_v0.z;
    float nx = e1y * e2z - e1z * e2y;
    float ny = e2x * e1z - e1x * e2z;
    float nz = e2y * e1x - e1y * e2x;
    float d = nz * m_v0.z + nx * m_v0.x + ny * m_v0.y;
    float d0 = (nz * ray[2] + ray[0] * nx + ny * ray[1]) - d;
    float d1 = (ray[6] * nz + ray[4] * nx + ray[5] * ny) - d;
    if ((d0 * d1 < 0.0f) || (d0 == 0.0f && d1 != 0.0f)) {
        float t = d0 / (d0 - d1);
        if (t < res[4]) {
            float eps = (nx * nx + ny * ny + nz * nz) * -0.0001f;
            float omt = 1.0f - t;
            float px = ray[4] * t + omt * ray[0];
            float py = ray[1] * omt + ray[5] * t;
            float pz = ray[6] * t + ray[2] * omt;
            float a0x = m_v0.x - px, a0y = m_v0.y - py, a0z = m_v0.z - pz;
            float a1x = m_v1.x - px, a1y = m_v1.y - py, a1z = m_v1.z - pz;
            float c0 = (a1y * a0x - a0y * a1x) * nz + (a0z * a1x - a1z * a0x) * ny + (a1z * a0y - a1y * a0z) * nx;
            if (c0 > eps) {
                float a2x = m_v2.x - px, a2y = m_v2.y - py, a2z = m_v2.z - pz;
                float c1 = (a2y * a1x - a1y * a2x) * nz + (a2x * a1z - a2z * a1x) * ny + (a2z * a1y - a2y * a1z) * nx;
                if (c1 > eps) {
                    float c2 = (a2x * a0y - a2y * a0x) * nz + (a2z * a0x - a0z * a2x) * ny + (a2y * a0z - a2z * a0y) * nx;
                    if (c2 > eps) {
                        res[4] = t;
                        if (d0 <= 0.0f) {
                            res[0] = -nx; res[1] = -ny; res[2] = -nz; res[3] = -0.0f;
                        } else {
                            res[0] = nx; res[1] = ny; res[2] = nz; res[3] = 0.0f;
                        }
                        float lenSq = res[2] * res[2] + res[0] * res[0] + res[1] * res[1];
                        float inv = (lenSq != 0.0f) ? (1.0f / sqrtf(lenSq)) : 0.0f;
                        res[0] *= inv; res[1] *= inv; res[2] *= inv; res[3] *= inv;
                        ((int*)res)[((int*)res)[0x10] + 8] = -1;
                        monPush(&DAT_00f2f250);
                        return true;
                    }
                }
            }
        }
    }
    monPush(&DAT_00f2f250);
    return false;
}
