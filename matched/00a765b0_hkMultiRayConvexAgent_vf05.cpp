// FUNCTION: 00a765b0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;
extern const double g_one_f0b028;

struct __declspec(align(16)) A765_Vec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) A765_Mat34 {
    A765_Vec4 c0, c1, c2, c3;
    void __thiscall setMulInverseMul(const void* a, const void* b);
};

struct A765_OutVec : A765_Vec4 {
    void __thiscall setTransformedPos(const void* xf, const A765_Vec4& v);
    void __thiscall setRotatedDir(const void* xf, const A765_Vec4& v);
};

struct A765_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A765_Mon { unsigned int pad0; A765_MonEntry* cur; unsigned int pad8; A765_MonEntry* end; };
__forceinline void monPush(const char* name) {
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
    A765_Vec4 from;
    A765_Vec4 to;
};

struct A765_MultiRay {
    char pad00[0x10];
    A765_Ray* m_rays;
    int m_numRays;
    int pad18;
    float m_radius;
};

struct A765_Res {
    A765_Vec4 normal;
    float frac;
    int keys[8];
};

struct A765_Shape {
    virtual void vf00();
    virtual void vf1C(bool* hit, A765_Vec4* ray, A765_Res* res);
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

struct A765_Contact {
    A765_OutVec pos;
    A765_OutVec normal;
};

struct A765_Out {
    A765_Contact* cur;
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
    A765_Mat34 rel;
    rel.setMulInverseMul(bodyB->transform, bodyA->transform);
    A765_Vec4 ray[2];
    A765_Ray* r = mr->m_rays;
    int count = mr->m_numRays;
    for (int i = 0; i < count; ++i, ++r) {
        float fx = r->from.x, fy = r->from.y, fz = r->from.z;
        ray[0].x = fy * rel.c1.x + fx * rel.c0.x + fz * rel.c2.x + rel.c3.x;
        ray[0].y = fy * rel.c1.y + fx * rel.c0.y + fz * rel.c2.y + rel.c3.y;
        ray[0].z = fy * rel.c1.z + fx * rel.c0.z + fz * rel.c2.z + rel.c3.z;
        ray[0].w = 0.0f;

        float tx = r->to.x, ty = r->to.y, tz = r->to.z;
        ray[1].x = ty * rel.c1.x + tx * rel.c0.x + tz * rel.c2.x + rel.c3.x;
        ray[1].y = ty * rel.c1.y + tx * rel.c0.y + tz * rel.c2.y + rel.c3.y;
        ray[1].z = ty * rel.c1.z + tx * rel.c0.z + tz * rel.c2.z + rel.c3.z;
        ray[1].w = 0.0f;

        bool hit;
        A765_Res res;
        res.frac = 1.0f;
        res.keys[0] = -1;
        res.keys[3] = -1;
        res.keys[7] = 0;
        cvx->vf1C(&hit, ray, &res);
        if (!hit) {
            unsigned short id = m_ids[i];
            if (id != 0xffff) {
                m_mgr->vf10(id, out->ctx);
                m_ids[i] = 0xffff;
            }
        } else {
            A765_Contact* cp = out->cur;
            float t = res.frac;
            float omt = 1.0f - t;
            A765_Vec4 p;
            p.x = ray[1].x * t + ray[0].x * omt;
            p.y = ray[1].y * t + ray[0].y * omt;
            p.z = ray[1].z * t + ray[0].z * omt;
            p.w = ray[1].w * t + ray[0].w * omt;
            cp->pos.setTransformedPos(bodyB->transform, p);
            cp->normal.setRotatedDir(bodyB->transform, res.normal);
            cp->normal.w = (float)(((double)res.frac - g_one_f0b028) * r->from.w + mr->m_radius);
            if (m_ids[i] == 0xffff) {
                m_ids[i] = m_mgr->vf08(bodyA, bodyB, input, out, 0, cp);
            }
            if (m_ids[i] != 0xffff) {
                out->cur = cp + 1;
                *(unsigned int*)((char*)cp + 0x20) = m_ids[i];
            }
        }
    }
    monPush(&DAT_00f2f250);
}
