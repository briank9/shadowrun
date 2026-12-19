// STATUS: 5.6% partial
// FUNCTION: 00a765b0
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl FUN_00b3d020(void* out, void* a, void* b);
    void __cdecl Mat34_TransformPoint(void* xf, float* p);
    void __cdecl hk_00b3c1c0_dup(void* xf, float* n);
}
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct A765_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A765_Mon { unsigned int pad0; A765_MonEntry* cur; unsigned int pad8; A765_MonEntry* end; };
static inline void monPush(const char* name) {
    A765_Mon* m = (A765_Mon*)TlsGetValue(DAT_0195b8f8);
    A765_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A765_Ray {
    float from[4];
    float to[4];
};

struct A765_MultiRay {
    char pad00[0x10];
    A765_Ray* m_rays;
    int m_numRays;
    int pad18;
    float m_radius;
};

struct A765_Shape {
    virtual void vf00();
    virtual void vf1C(bool* hit, float* ray, float* res);
};

struct A765_CdBody {
    A765_Shape* shape;
    int pad04;
    void* transform;
};

struct A765_Mgr {
    virtual void vf00();
    virtual unsigned short vf08(void* a, void* b, int c, void* d, int e, void* f);
    virtual void vf10(unsigned int id, void* out);
};

struct A765_Out {
    char* cur;
    void* ctx;
};

struct hkMultiRayConvexAgent {
    char pad00[0x08];
    A765_Mgr* m_mgr;
    unsigned short* m_ids;

    void __thiscall vf05(A765_CdBody* bodyA, A765_CdBody* bodyB, int input, A765_Out* out);
};

void __thiscall hkMultiRayConvexAgent::vf05(A765_CdBody* bodyA, A765_CdBody* bodyB, int input, A765_Out* out) {
    monPush("TtmultiRay-cvx");
    A765_MultiRay* mr = (A765_MultiRay*)bodyA->shape;
    A765_Shape* cvx = bodyB->shape;
    float rel[12];
    FUN_00b3d020(rel, bodyB->transform, bodyA->transform);
    for (int i = 0; i < mr->m_numRays; ++i) {
        A765_Ray* r = &mr->m_rays[i];
        float local[8];
        local[0] = r->from[0]*rel[0] + r->from[1]*rel[3] + r->from[2]*rel[6] + rel[9];
        local[1] = r->from[0]*rel[1] + r->from[1]*rel[4] + r->from[2]*rel[7] + rel[10];
        local[2] = r->from[0]*rel[2] + r->from[1]*rel[5] + r->from[2]*rel[8] + rel[11];
        local[3] = 0.0f;
        local[4] = r->to[0]*rel[0] + r->to[1]*rel[3] + r->to[2]*rel[6] + rel[9];
        local[5] = r->to[0]*rel[1] + r->to[1]*rel[4] + r->to[2]*rel[7] + rel[10];
        local[6] = r->to[0]*rel[2] + r->to[1]*rel[5] + r->to[2]*rel[8] + rel[11];
        local[7] = 0.0f;
        bool hit = false;
        float res[16];
        res[4] = 1.0f;
        *(int*)&res[5] = -1;
        *(int*)&res[8] = -1;
        cvx->vf1C(&hit, local, res);
        if (!hit) {
            if (m_ids[i] != 0xffff) {
                m_mgr->vf10(m_ids[i], out->ctx);
                m_ids[i] = 0xffff;
            }
        } else {
            float t = res[4];
            float omt = 1.0f - t;
            float p[4] = {
                local[4]*t + local[0]*omt,
                local[5]*t + local[1]*omt,
                local[6]*t + local[2]*omt,
                local[7]*t + local[3]*omt
            };
            Mat34_TransformPoint(bodyB->transform, p);
            hk_00b3c1c0_dup(bodyB->transform, res);
            *(float*)(out->cur + 0x1c) = (t - 1.0f) * r->from[3] + mr->m_radius;
            if (m_ids[i] == 0xffff) {
                m_ids[i] = m_mgr->vf08(bodyA, bodyB, input, out, 0, out->cur);
            }
            if (m_ids[i] != 0xffff) {
                *(unsigned int*)(out->cur + 0x20) = m_ids[i];
                out->cur += 0x30;
            }
        }
    }
    monPush(&DAT_00f2f250);
}
