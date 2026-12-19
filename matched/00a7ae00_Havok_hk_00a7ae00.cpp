// STATUS: 2.7% partial
// FUNCTION: 00a7ae00
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl Math_ClosestPointsSegments(float* p1, float* d1, float* p2, float* d2, float* out);
}
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct A7AE_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A7AE_Mon { unsigned int pad0; A7AE_MonEntry* cur; unsigned int pad8; A7AE_MonEntry* end; };
static inline void monPush(const char* name) {
    A7AE_Mon* m = (A7AE_Mon*)TlsGetValue(DAT_0195b8f8);
    A7AE_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A7AE_Capsule {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    float m_verts[2][4];
};

struct A7AE_CdBody {
    A7AE_Capsule* m_shape;
    int pad04;
    float* m_transform;
};

struct A7AE_Collector {
    virtual void vf00();
    virtual void vf04(A7AE_CdBody* a, A7AE_CdBody* b);
};

void __cdecl hk_00a7ae00(A7AE_CdBody* a, A7AE_CdBody* b, int pad, A7AE_Collector* col) {
    monPush("TtCapsCaps");
    float vA[2][4], vB[2][4];
    const float* xfA = a->m_transform;
    for (int i = 1; i >= 0; --i) {
        const float* s = a->m_shape->m_verts[i];
        vA[i][0] = xfA[12] + s[2]*xfA[8] + s[0]*xfA[0] + s[1]*xfA[4];
        vA[i][1] = xfA[13] + s[2]*xfA[9] + s[0]*xfA[1] + s[1]*xfA[5];
        vA[i][2] = xfA[14] + s[2]*xfA[10] + s[0]*xfA[2] + s[1]*xfA[6];
        vA[i][3] = 0.0f;
    }
    const float* xfB = b->m_transform;
    for (int i = 1; i >= 0; --i) {
        const float* s = b->m_shape->m_verts[i];
        vB[i][0] = xfB[12] + s[2]*xfB[8] + s[0]*xfB[0] + s[1]*xfB[4];
        vB[i][1] = xfB[13] + s[2]*xfB[9] + s[0]*xfB[1] + s[1]*xfB[5];
        vB[i][2] = xfB[14] + s[2]*xfB[10] + s[0]*xfB[2] + s[1]*xfB[6];
        vB[i][3] = 0.0f;
    }
    float dA[4], dB[4], res[16];
    for (int k = 0; k < 4; ++k) {
        dA[k] = vA[1][k] - vA[0][k];
        dB[k] = vB[1][k] - vB[0][k];
    }
    Math_ClosestPointsSegments(vA[0], dA, vB[0], dB, res);
    float r = b->m_shape->m_radius + a->m_shape->m_radius;
    if (res[8] < r * r) {
        col->vf04(a, b);
    }
    monPush(&DAT_00f2f250);
}
