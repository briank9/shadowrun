// STATUS: 31.3% file-local register-arg static (esi/edi/edx); x87 stack copy counts in the search loop and final interpolation differ
// FLAGS: /O2 /Gy
#include <math.h>
template<class T> static __forceinline T J_(T v) { return v ? v : v; }

struct C1F2_State {
    char pad00[0x60];
    float f60;
    float f64;
    float f68;
    char pad6C[0x08];
    float f74;
    float f78;
    float f7c;
    float f80;
    float f84;
    float f88;
    float f8c;
    float f90;
    float f94;
    float f98;
};

struct C1F2_Out {
    char pad00[0x08];
    float f08;
    char pad0C[0x10];
    float f1c;
    float f20;
};

static __forceinline float LenSq(float x, float y) { return x * x + y * y; }
static __forceinline float LenSqR(const float& x, const float& y) { return x * x + y * y; }
static __forceinline float Sq(float x) { return x * x; }
struct SR { float r; __forceinline SR(float f) : r(f) {} __forceinline operator float() const { return r; } };
static __forceinline float LenSqS(SR x, SR y) { return x * x + y * y; }

struct V2 { float x, y; __forceinline float lsq() const { return x * J_(&x)[0] + y * y; } };
// FUNCTION: 00c1f260 ?hk_00c1f260@@YAXPAUC1F2_State@@PAUC1F2_Out@@PBM@Z
static __declspec(noinline) void hk_00c1f260(C1F2_State* s, C1F2_Out* out, const float* tbl) {
    float a = s->f94 * s->f84;
    float b = s->f90 * s->f80;
    out->f1c = a;
    out->f20 = b;
    if (a * J_(&a)[0] + b * J_(&b)[0] < 1.0f) {
        s->f98 = 0.0f;
        return;
    }

    int i = 0;
    V2 cur;
    cur.x = tbl[17] * a;
    V2 prev; prev.x = 0.0f; prev.y = 0.0f;
    float prevLenSq = 0.0f;
    cur.y = tbl[0] * b;
    float lenSq = cur.lsq();
    while (!(lenSq > 1.0f)) {
        i++;
        if (i >= 16) break;
        prevLenSq = lenSq;
        prev.x = cur.x;
        prev.y = cur.y;
        cur.x = cur.x * tbl[16];
        cur.y = tbl[i] * b;
        lenSq = cur.lsq();
    }
    float curA = cur.x, curB = cur.y, prevA = prev.x, prevB = prev.y;

    float d1 = sqrtf(lenSq) - 1.0f;
    float d0 = sqrtf(prevLenSq) - 1.0f;
    float inv = 1.0f / (d1 - d0);
    float w1 = -d0 * inv;
    float w0 = d1 * inv;
    float na = (curA * w1 + prevA * w0) * s->f8c;
    float nb = (curB * w1 + prevB * w0) * s->f88;
    float dA = s->f84 - na;
    s->f84 = na;
    s->f98 = s->f80 - nb;
    s->f80 = nb;
    float x = s->f7c * s->f98 * s->f88;
    float y = s->f74 * dA * s->f8c;
    float inv2 = 1.0f / (s->f60 * s->f60 + s->f68 * s->f68);
    float sum = x * x + y * y;
    out->f08 = sqrtf(inv2 * sum);
}

void hk_caller(C1F2_State* s, C1F2_Out* o, const float* t, C1F2_State* s2, C1F2_Out* o2, const float* t2) {
    hk_00c1f260(s, o, t);
    hk_00c1f260(s2, o2, t2);
}
