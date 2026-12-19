// STATUS: 22.7% 578B vs 590B frame 0xe4 vs 0xd4 and reg alloc
// FUNCTION: 00a75de0
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;

struct A75D_MonEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct A75D_Mon {
    unsigned int pad0;
    A75D_MonEntry* cur;
    unsigned int pad8;
    A75D_MonEntry* end;
};

static inline void monPush(const char* name) {
    A75D_Mon* m = (A75D_Mon*)TlsGetValue(DAT_0195b8f8);
    A75D_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct __declspec(align(16)) A75D_Vec4 {
    float x, y, z, w;
};

struct A75D_Ray {
    A75D_Vec4 from;
    A75D_Vec4 to;
};

struct A75D_Xform {
    float m[16];
    void __thiscall setMulInverseMul(const A75D_Xform* a, const A75D_Xform* b);
};

struct A75D_Shape {
    char pad00[0x10];
    A75D_Ray* rays;
    int numRays;
};

struct A75D_CnvxShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void castRay(unsigned char* hit, const A75D_Ray* ray, void* out);
};

struct A75D_Body {
    void* shape;
    int pad04;
    A75D_Xform* xform;
};

struct A75D_Collector {
    virtual void vf00();
    virtual void addPen(A75D_Body* b1, A75D_Body* b2);
    unsigned char earlyOut;
};

struct A75D_Out {
    int pad00;
    int pad04;
    int pad08;
    int pad0c;
    int m_10;
    int m_14;
    int pad18[2];
    int pad20[4];
    float frac;
    int key;
    int pad38[2];
    int key2;
    int pad44[7];
    int m_60;
};

void __cdecl hk_00a75de0(A75D_Body* b1, A75D_Body* b2, void* input, A75D_Collector* col) {
    monPush("TtmultiRay-cnvx-getPen");

    A75D_Shape* multi = (A75D_Shape*)b1->shape;
    A75D_CnvxShape* cnvx = (A75D_CnvxShape*)b2->shape;

    A75D_Xform xf;
    xf.setMulInverseMul(b1->xform, b2->xform);

    int n = multi->numRays;
    A75D_Ray* rays = multi->rays;

    A75D_Out out;
    out.frac = 1.0f;
    out.m_10 = 0;
    out.m_14 = 0;
    out.key = -1;
    out.m_60 = 0;
    out.key2 = -1;

    if (n != 0) {
        do {
            n--;
            if (col->earlyOut) break;
            const float* m = xf.m;
            float x0 = rays->from.x, y0 = rays->from.y, z0 = rays->from.z;
            A75D_Ray local;
            local.from.x = y0 * m[4] + x0 * m[0] + z0 * m[8] + m[12];
            local.from.y = m[13] + m[9] * z0 + m[1] * x0 + m[5] * y0;
            local.from.z = m[14] + z0 * m[10] + m[6] * y0 + m[2] * x0;
            local.from.w = 0.0f;

            float x1 = rays->to.x, y1 = rays->to.y, z1 = rays->to.z;
            local.to.x = y1 * m[4] + x1 * m[0] + z1 * m[8] + m[12];
            local.to.y = m[9] * z1 + m[1] * x1 + m[5] * y1 + m[13];
            local.to.z = m[6] * y1 + m[2] * x1 + m[10] * z1 + m[14];
            local.to.w = 0.0f;

            unsigned char hit;
            cnvx->castRay(&hit, &local, &out);
            if (hit) {
                col->addPen(b1, b2);
            }
            rays++;
        } while (n != 0);
    }

    monPush(&DAT_00f2f250);
}
