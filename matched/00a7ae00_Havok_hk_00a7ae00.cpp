// STATUS: PARTIAL (11.6%)
// FUNCTION: 00a7ae00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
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
static __forceinline void monPush(const char* name) {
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

__declspec(align(16)) struct hkVec4 {
    float x, y, z, w;
};

struct hkMat4 {
    unsigned int m[16];
};

struct A7AE_Capsule {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    hkVec4 m_verts[2];
};

struct A7AE_CdBody {
    A7AE_Capsule* m_shape;
    int pad04;
    hkMat4* m_transform;
};

struct A7AE_Collector {
    virtual void vf00();
    virtual void vf04(A7AE_CdBody* a, A7AE_CdBody* b);
};

void __cdecl hk_00a7ae00(A7AE_CdBody* a, A7AE_CdBody* b, int pad, A7AE_Collector* col) {
    monPush("TtCapsCaps");
    __declspec(align(16)) hkVec4 vA[2], vB[2];
    __declspec(align(16)) hkMat4 xfA = *a->m_transform;
    const float* fA = (const float*)&xfA;
    for (int i = 1; i >= 0; --i) {
        const hkVec4& s = a->m_shape->m_verts[i];
        vA[i].x = fA[12] + s.z*fA[8] + s.x*fA[0] + s.y*fA[4];
        vA[i].y = fA[13] + s.z*fA[9] + s.x*fA[1] + s.y*fA[5];
        vA[i].z = fA[14] + s.z*fA[10] + s.x*fA[2] + s.y*fA[6];
        vA[i].w = 0.0f;
    }
    const float* fB = (const float*)b->m_transform;
    for (int i = 1; i >= 0; --i) {
        const hkVec4& s = b->m_shape->m_verts[i];
        vB[i].x = fB[12] + s.z*fB[8] + s.x*fB[0] + s.y*fB[4];
        vB[i].y = fB[13] + s.z*fB[9] + s.x*fB[1] + s.y*fB[5];
        vB[i].z = fB[14] + s.z*fB[10] + s.x*fB[2] + s.y*fB[6];
        vB[i].w = 0.0f;
    }
    hkVec4 dA, dB;
    float res[16];
    dA.x = vA[1].x - vA[0].x; dA.y = vA[1].y - vA[0].y; dA.z = vA[1].z - vA[0].z; dA.w = vA[1].w - vA[0].w;
    dB.x = vB[1].x - vB[0].x; dB.y = vB[1].y - vB[0].y; dB.z = vB[1].z - vB[0].z; dB.w = vB[1].w - vB[0].w;
    Math_ClosestPointsSegments(&vA[0].x, &dA.x, &vB[0].x, &dB.x, res);
    float r = b->m_shape->m_radius + a->m_shape->m_radius;
    if (res[8] < r * r) {
        col->vf04(a, b);
    }
    monPush(&DAT_00f2f250);
}
