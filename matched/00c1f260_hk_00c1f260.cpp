// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Limits the two friction pushes of a contact so that they stay inside an ellipse, by steps from a table, and works out how fast the contact slips.
// NAME: hkFriction_ClampToEllipse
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

__forceinline float hkSqrt(float r) { return sqrtf(r); }

// Finds the first of 16 table steps where the scaled point leaves the unit circle, then blends the last two points.
// FUNCTION: 00c1f260 ?hk_00c1f260@@YAXPAUC1F2_State@@PAUC1F2_Out@@PBM@Z
static __declspec(noinline) void hk_00c1f260(C1F2_State* s, C1F2_Out* out, const float* tbl) {
    float a = s->f94 * s->f84;
    float b = s->f90 * s->f80;
    out->f1c = a;
    out->f20 = b;
    if (a * a + b * b < 1.0f) {
        s->f98 = 0.0f;
        return;
    }

    int i = 0;
    float curX = tbl[17] * a;
    float prevX = 0.0f;
    float prevY = 0.0f;
    float prevLen = 0.0f;
    float curY = tbl[0] * b;
    float len = curX * curX + curY * curY;
    while (!(len > 1.0f) && ++i < 16) {
        prevX = curX;
        prevY = curY;
        prevLen = len;
        curX *= tbl[16];
        curY = tbl[i] * b;
        len = curX * curX + curY * curY;
    }

    // distances to the circle, turned into the two blend weights
    len = hkSqrt(len) - 1.0f;
    prevLen = hkSqrt(prevLen) - 1.0f;
    float inv = 1.0f / (len - prevLen);
    double d = len;
    len = -prevLen * inv;
    prevLen = float(d * inv);
    double prevWeight = prevLen;
    const float& curWeight = len;

    float newX = float((curX * curWeight + prevX * prevWeight) * s->f8c);
    float newY = float((curY * curWeight + prevY * prevWeight) * s->f88);
    float dX = s->f84 - newX;
    s->f84 = newX;
    s->f98 = s->f80 - newY;
    s->f80 = newY;
    float fy = s->f7c * s->f98 * s->f88;
    float fx = s->f74 * dX * s->f8c;
    float inv2 = 1.0f / (s->f60 * s->f60 + s->f68 * s->f68);
    float sum = fy * fy + fx * fx;
    out->f08 = hkSqrt(inv2 * sum);
}

void hk_caller(C1F2_State* s, C1F2_Out* o, const float* t, C1F2_State* s2, C1F2_Out* o2, const float* t2) {
    hk_00c1f260(s, o, t);
    hk_00c1f260(s2, o2, t2);
}
