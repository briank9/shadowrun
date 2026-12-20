// FUNCTION: 0x00a9e7f0
// STATUS: PARTIAL 4.9%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

struct __declspec(align(16)) AtomVec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) AtomXform {
    AtomVec4 c0, c1, c2, t;
};

struct AtomAccessor {
    void* obj;
    int klass;
    void __thiscall hk_bd9080(void* src, const char* name);
    void __thiscall hk_bd9280(void* src);
    void __thiscall hk_bd90c0(void* objPtr, int klassId, const char* name);
    void __thiscall hk_bd92a0(void* out);
    AtomVec4* __thiscall hk_bd91b0(int idx);
    void __thiscall hk_bd9220(void* out);
    void* __thiscall hk_bd9150(int idx);
};

extern "C" short __cdecl hk_a999b0(void*);
extern "C" void __cdecl hk_a99b10(void*);
extern "C" void __cdecl hk_a9a070(void*);
extern "C" void __cdecl hk_a9a3c0(void*);

extern "C" short g_a9e7f0_cachedIdx;
extern "C" const char g_a9e7f0_str_basis[];
extern "C" const char g_a9e7f0_str_a[];
extern "C" const char g_a9e7f0_str_val[];
extern "C" const char g_a9e7f0_str_b[];
extern "C" const char g_a9e7f0_str_pivot[];

static __forceinline void CalcPerpVector(const AtomVec4& in, AtomVec4& out) {
    int idx0 = 0;
    int idx1 = 1;
    int idx2 = 2;
    float ax = (float)fabs(in.x);
    float ay = (float)fabs(in.y);
    float az = (float)fabs(in.z);
    if (ax >= ay) {
        idx1 = 0;
        idx0 = 1;
        ay = ax;
    }
    if (ay >= az) {
        idx2 = idx0;
    }
    float v[4];
    v[0] = in.x;
    v[1] = in.y;
    v[2] = in.z;
    v[3] = in.w;
    float p[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    p[idx1] = v[idx2];
    p[idx2] = -v[idx1];
    out.x = p[0];
    out.y = p[1];
    out.z = p[2];
    out.w = p[3];
}

static __forceinline void Normalize3(AtomVec4& v) {
    float len2 = v.x * v.x + v.y * v.y + v.z * v.z;
    float inv;
    if (len2 != 0.0f) {
        inv = 1.0f / (float)sqrt(len2);
    } else {
        inv = 0.0f;
    }
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
}

static __forceinline void Cross3(const AtomVec4& a, const AtomVec4& b, AtomVec4& out) {
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = 0.0f;
}

void __cdecl Load_AtomsBasisPivot(void* newObj, void* oldObj) {
    AtomAccessor root, oldAcc, newAcc, tmpAcc, subAcc;
    AtomAccessor pair;
    AtomVec4 va, vb, vp, perp, binorm;
    AtomXform xf;

    root.hk_bd9080(oldObj, g_a9e7f0_str_basis);
    oldAcc.hk_bd9280(oldObj);
    newAcc.hk_bd9280(newObj);

    if (g_a9e7f0_cachedIdx == (short)-1) {
        g_a9e7f0_cachedIdx = hk_a999b0(&root);
    }

    tmpAcc.hk_bd90c0(newAcc.obj, newAcc.klass, g_a9e7f0_str_a);
    tmpAcc.hk_bd92a0(&pair);
    tmpAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_val);
    AtomVec4* pa = tmpAcc.hk_bd91b0(0);
    va.x = pa->x; va.y = pa->y; va.z = pa->z; va.w = pa->w;

    xf.c0.x = 1.0f; xf.c0.y = 0.0f; xf.c0.z = 0.0f; xf.c0.w = 0.0f;
    xf.c1.x = 0.0f; xf.c1.y = 1.0f; xf.c1.z = 0.0f; xf.c1.w = 0.0f;
    xf.c2.x = 0.0f; xf.c2.y = 0.0f; xf.c2.z = 1.0f; xf.c2.w = 0.0f;
    xf.t.x = va.x; xf.t.y = va.y; xf.t.z = va.z; xf.t.w = va.w;

    tmpAcc.hk_bd90c0(newAcc.obj, newAcc.klass, g_a9e7f0_str_b);
    tmpAcc.hk_bd92a0(&pair);
    tmpAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_val);
    AtomVec4* pb = tmpAcc.hk_bd91b0(0);
    vb.x = pb->x; vb.y = pb->y; vb.z = pb->z; vb.w = pb->w;

    tmpAcc.hk_bd90c0(newAcc.obj, newAcc.klass, g_a9e7f0_str_pivot);
    tmpAcc.hk_bd92a0(&pair);
    tmpAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_val);
    AtomVec4* pp = tmpAcc.hk_bd91b0(0);
    vp.x = pp->x; vp.y = pp->y; vp.z = pp->z; vp.w = pp->w;

    CalcPerpVector(vp, perp);
    Normalize3(perp);
    Cross3(vp, perp, binorm);
    xf.c0 = vp;
    xf.c1 = perp;
    xf.c2 = binorm;
    xf.t = vb;

    oldAcc.hk_bd9220(&pair);
    tmpAcc.hk_bd92a0(&pair);
    hk_a99b10(&pair);
    tmpAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_a);
    subAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_b);
    void* fa = tmpAcc.hk_bd9150(0);
    void* fb = subAcc.hk_bd9150(0);

    oldAcc.hk_bd9220(&pair);
    tmpAcc.hk_bd92a0(&pair);
    hk_a9a070(&pair);
    tmpAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_a);
    subAcc.hk_bd90c0(pair.obj, pair.klass, g_a9e7f0_str_b);
    fa = tmpAcc.hk_bd9150(0);
    fb = subAcc.hk_bd9150(0);

    newAcc.hk_bd92a0(&subAcc);
    hk_a9a3c0(&subAcc);
    (void)fa; (void)fb; (void)xf;
}
