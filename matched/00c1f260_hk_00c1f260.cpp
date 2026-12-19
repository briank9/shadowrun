// STATUS: 11.2% x87 loop and reg alloc diff
// FUNCTION: 00c1f260
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>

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

void __cdecl hk_00c1f260(C1F2_State* s, C1F2_Out* out, const float* tbl) {
    float a = s->f94 * s->f84;
    float b = s->f90 * s->f80;
    out->f1c = a;
    out->f20 = b;
    if (b * b + a * a < 1.0f) {
        s->f98 = 0.0f;
        return;
    }

    float curA = tbl[17] * a;
    float curB = tbl[0] * b;
    float prevA = 0.0f, prevB = 0.0f, prevLenSq = 0.0f;
    float lenSq = curA * curA + curB * curB;
    int i = 0;
    while (lenSq <= 1.0f) {
        prevA = curA;
        prevB = curB;
        prevLenSq = lenSq;
        i++;
        if (i >= 16) break;
        curA = prevA * tbl[16];
        curB = tbl[i] * b;
        lenSq = curA * curA + curB * curB;
    }

    float d1 = sqrtf(lenSq) - 1.0f;
    float d0 = sqrtf(prevLenSq) - 1.0f;
    float inv = 1.0f / (d1 - d0);
    float w1 = -d0 * inv;
    float w0 = d1 * inv;
    float nb = (curB * w1 + prevB * w0) * s->f88;
    float na = (prevA * w0 + curA * w1) * s->f8c;
    s->f84 = na;
    s->f98 = s->f80 - nb;
    s->f80 = nb;
    float r = (s->f7c * s->f98 * s->f68 + s->f74 * (s->f84 - na) * s->f60);
    out->f08 = sqrtf(r);
}
