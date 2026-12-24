// STATUS: MATCH
// FUNCTION: 0x005446d0
// FLAGS: /O2 /Ob2 /Gy /arch:SSE2
// DOES: [Rendering] Checks whether a ball lies outside, partly or fully inside the field of view.
// NAME: Frustum_TestSphere

#include <math.h>

struct Plane {
    float a, b, c, d;
};

struct Mat4 {
    float m[4][4];
};

struct FrustumArg {
    char pad0[0x2c];
    void* m_owner;          // +0x2c
    char pad30[0x30];
    float m_60[12];         // +0x60..+0x8f
    char pad90[0x100];
    Plane m_planes[5];      // +0x190
};

extern const float g_scale_10f2dc4;
extern const double g_thresh_f1cd60;

struct Sphere {
    char pad0[0x40];
    float x, y, z, r;       // +0x40..+0x4c

    int TestFrustum(FrustumArg* arg);
};

int Sphere::TestFrustum(FrustumArg* arg) {
    float t2x = x;
    float tx = x;
    float ty = y;
    int overlap = 0;
    const Plane* p = arg->m_planes;
    for (int i = 0; i < 5; ++i, ++p) {
        float dist = (float)((double)p->b * (double)ty + (double)p->a * (double)t2x + (double)p->c * (double)z + (double)p->d);
        if ((double)dist >= (double)r)
            return 2;
        if ((double)dist > (double)(-r))
            overlap = 1;
    }
    if ((double)g_scale_10f2dc4 > g_thresh_f1cd60) {
        const float* m = arg->m_60;
        float vx = (float)((double)m[3] * (double)y + (double)arg->m_60[0] * (double)tx + (double)m[6] * (double)z + (double)m[9]);
        float vy = (float)((double)m[4] * (double)y + (double)m[1] * (double)tx + (double)m[7] * (double)z + (double)m[10]);
        float vz = (float)((double)m[5] * (double)y + (double)m[2] * (double)tx + (double)m[8] * (double)z + (double)m[11]);
        float len = (float)sqrt((double)((float)((double)vx * (double)vx + (double)vy * (double)vy + (double)vz * (double)vz)));
        if ((double)r < (double)(float)((double)len * (double)g_scale_10f2dc4))
            return 2;
    }
    if (!overlap)
        arg->m_owner = this;
    return overlap;
}
