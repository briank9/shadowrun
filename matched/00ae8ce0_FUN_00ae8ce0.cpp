// FUNCTION: 00ae8ce0
// FLAGS: /O2 /Gy /GS-

#include <math.h>

struct Vec4_ae8ce0 {
    float x, y, z, w;
};

struct Mat4_ae8ce0 {
    Vec4_ae8ce0 c0, c1, c2, c3;
};

struct Array_ae8ce0 {
    int count;
    const Vec4_ae8ce0* data;
};

struct ObjReal_ae8ce0 {
    char pad0[0x10];
    float v10[3];
    float scale; // +0x1c
    void* sub;   // +0x20
};

struct Hdr_ae8ce0 {
    int a, b, c, d, e, f;
};

struct TreeCtx_ae8ce0 {
    int data[8];
    void build(Hdr_ae8ce0* hdr, void* sub, Vec4_ae8ce0* zeroVec);
};

Vec4_ae8ce0* __cdecl hk_00ae99b0(Vec4_ae8ce0* out, const Mat4_ae8ce0* m, const void* v);

void __cdecl hk_00ae8ce0(const ObjReal_ae8ce0* obj, const Array_ae8ce0* arr, void* outArg, int flag) {
    float invScale = 1.0f / obj->scale;
    void* sub = obj->sub;
    int count = arr->count;
    const Vec4_ae8ce0* data = arr->data;

    Hdr_ae8ce0 hdr;
    hdr.a = 0;
    hdr.b = 0;
    hdr.c = 0;
    hdr.d = 0;
    hdr.e = 0;
    hdr.f = 16;

    Vec4_ae8ce0 zeroVec;
    zeroVec.x = 0.0f;
    zeroVec.y = 0.0f;
    zeroVec.z = 0.0f;
    zeroVec.w = 0.0f;

    float halfInv = (float)(invScale * 0.5);
    Vec4_ae8ce0 scaledVec;
    scaledVec.x = halfInv;
    scaledVec.y = halfInv;
    scaledVec.z = halfInv;
    scaledVec.w = halfInv;

    Mat4_ae8ce0 mats[8];
    Mat4_ae8ce0 absMats[8];
    int numMats = 0;

    int aligned = count & ~3;
    const Vec4_ae8ce0* p = data;
    for (int i = 0; i < aligned; i += 4) {
        Mat4_ae8ce0& m = mats[numMats];
        m.c0.x = p[0].x; m.c0.y = p[1].x; m.c0.z = p[2].x; m.c0.w = p[3].x;
        m.c1.x = p[0].y; m.c1.y = p[1].y; m.c1.z = p[2].y; m.c1.w = p[3].y;
        m.c2.x = p[0].z; m.c2.y = p[1].z; m.c2.z = p[2].z; m.c2.w = p[3].z;
        m.c3.x = p[0].w; m.c3.y = p[1].w; m.c3.z = p[2].w; m.c3.w = p[3].w;
        p += 4;
        numMats++;
    }

    int rem = count - aligned;
    if (rem > 0) {
        const Vec4_ae8ce0* v0 = &p[0];
        const Vec4_ae8ce0* v1 = (rem > 1) ? &p[1] : v0;
        const Vec4_ae8ce0* v2 = (rem > 2) ? &p[2] : v0;
        const Vec4_ae8ce0* v3 = v0;
        Mat4_ae8ce0& m = mats[numMats];
        m.c0.x = v0->x; m.c0.y = v1->x; m.c0.z = v2->x; m.c0.w = v3->x;
        m.c1.x = v0->y; m.c1.y = v1->y; m.c1.z = v2->y; m.c1.w = v3->y;
        m.c2.x = v0->z; m.c2.y = v1->z; m.c2.z = v2->z; m.c2.w = v3->z;
        m.c3.x = v0->w; m.c3.y = v1->w; m.c3.z = v2->w; m.c3.w = v3->w;
        numMats++;
    }

    for (int i = numMats - 1; i >= 0; --i) {
        Mat4_ae8ce0& m = mats[i];
        Mat4_ae8ce0& a = absMats[i];
        a.c0.x = (float)fabs(m.c0.x); a.c0.y = (float)fabs(m.c0.y); a.c0.z = (float)fabs(m.c0.z); a.c0.w = (float)fabs(m.c0.w);
        a.c1.x = (float)fabs(m.c1.x); a.c1.y = (float)fabs(m.c1.y); a.c1.z = (float)fabs(m.c1.z); a.c1.w = (float)fabs(m.c1.w);
        a.c2.x = (float)fabs(m.c2.x); a.c2.y = (float)fabs(m.c2.y); a.c2.z = (float)fabs(m.c2.z); a.c2.w = (float)fabs(m.c2.w);
        a.c3.x = 0.0f; a.c3.y = 0.0f; a.c3.z = 0.0f; a.c3.w = 0.0f;

        Vec4_ae8ce0 tmp;
        hk_00ae99b0(&tmp, &m, obj->v10);
        m.c3.x = (m.c3.x + tmp.x) + (m.c3.x + tmp.x);
        m.c3.y = (m.c3.y + tmp.y) + (m.c3.y + tmp.y);
        m.c3.z = (m.c3.z + tmp.z) + (m.c3.z + tmp.z);
        m.c3.w = (m.c3.w + tmp.w) + (m.c3.w + tmp.w);
    }

    TreeCtx_ae8ce0 ctx;
    ctx.data[0] = (int)outArg;
    ctx.data[1] = flag;
    ctx.build(&hdr, sub, &zeroVec);
}
