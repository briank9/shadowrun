// STATUS: 22.5% partial
// FUNCTION: 00a54c50
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct A54C_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A54C_Mon { unsigned int pad0; A54C_MonEntry* cur; unsigned int pad8; A54C_MonEntry* end; };
static __forceinline void monPush(const char* name) {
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

struct hkBool {
    unsigned char m_bool;
    hkBool(bool b) : m_bool(b) {}
};

struct __declspec(align(16)) A54C_Vec4 { float x, y, z, w; };
struct hkTriangleShape {
    char pad00[0x20];
    A54C_Vec4 m_v0;
    A54C_Vec4 m_v1;
    A54C_Vec4 m_v2;

    hkBool __thiscall vf07(const float* ray, float* res);
};

static __forceinline float dot3(const A54C_Vec4& a, const A54C_Vec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline A54C_Vec4 sub4(const A54C_Vec4& a, const A54C_Vec4& b) {
    A54C_Vec4 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = a.w - b.w;
    return r;
}
static __forceinline A54C_Vec4 cross3(const A54C_Vec4& a, const A54C_Vec4& b) {
    A54C_Vec4 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    r.w = 0.0f;
    return r;
}

hkBool __thiscall hkTriangleShape::vf07(const float* ray, float* res) {
    monPush("TtrcTriangle");
    A54C_Vec4 e1 = sub4(m_v1, m_v0);
    A54C_Vec4 e2 = sub4(m_v2, m_v0);
    A54C_Vec4 n = cross3(e1, e2);
    float d = dot3(n, m_v0);
    const A54C_Vec4& r0 = *(const A54C_Vec4*)(ray);
    const A54C_Vec4& r1 = *(const A54C_Vec4*)(ray + 4);
    float d0 = dot3(n, r0) - d;
    float d1 = dot3(n, r1) - d;
    if ((d0 * d1 < 0.0) || (d0 == 0.0f && d1 != 0.0f)) {
        float t = d0 / (d0 - d1);
        if (t < res[4]) {
            float eps = (float)(dot3(n, n) * -0.0001);
            float omt = 1.0f - t;
            A54C_Vec4 p;
            p.x = r0.x * omt + r1.x * t;
            p.y = r0.y * omt + r1.y * t;
            p.z = r0.z * omt + r1.z * t;
            A54C_Vec4 a0 = sub4(m_v0, p);
            A54C_Vec4 a1 = sub4(m_v1, p);
            if (dot3(cross3(a0, a1), n) > eps) {
                A54C_Vec4 a2 = sub4(m_v2, p);
                if (dot3(cross3(a1, a2), n) > eps) {
                    if (dot3(cross3(a2, a0), n) > eps) {
                        res[4] = t;
                        if (d0 <= 0.0f) {
                            res[0] = -n.x; res[1] = -n.y; res[2] = -n.z; res[3] = -0.0f;
                        } else {
                            res[0] = n.x; res[1] = n.y; res[2] = n.z; res[3] = 0.0f;
                        }
                        float lenSq = res[0] * res[0] + res[1] * res[1] + res[2] * res[2];
                        float inv = (lenSq == 0.0f) ? 0.0f : (1.0f / sqrtf(lenSq));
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
