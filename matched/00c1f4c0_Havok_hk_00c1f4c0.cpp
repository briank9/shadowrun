// STATUS: 32.9% (insn 57.7%) body from Ghidra incl. pow loops; frame is 0x30 short (original keeps 3 more vec locals) and f2/f3 term order/spill temps differ
// FLAGS: /O2 /Gy /EHsc
#include <math.h>
#pragma intrinsic(fabs)

// FUNCTION: 00c1f4c0
void __cdecl hk_00c1f4c0(float* p, float* q)
{
    q[1] = p[0x24];
    q[0x17] = p[0x27];
    float* pw = p + 0x27;
    q[0x30] = p[0x28];
    float* pv = p + 2;
    q[0x18] = 1.0f / *pw;
    q[0x31] = 1.0f / p[0x28];
    q[0x14] = p[0x25] * q[0x18];
    q[0x2d] = p[0x26] * q[0x31];
    q[0x15] = 1.0f / q[0x14];
    q[0x2e] = 1.0f / q[0x2d];
    float f2 = p[0x10] * *p + p[0x11] * p[1] + p[0x12] * *pv;
    float f3 = p[0x12] * p[6] + p[0x10] * p[4] + p[0x11] * p[5];
    float f1 = (float)fabs(f2 - f3);
    q[0] = f1;
    f1 = 1.0f / f1;
    q[0x19] = 1.0f - p[0x29];
    q[0x1a] = (float)fabs(f1 * -f3) * p[0x29];
    int i = 0;
    q[0x32] = 1.0f - p[0x29];
    q[0x33] = (float)fabs(f1 * f2) * p[0x29];
    __declspec(align(16)) float afSt[4];
    do {
        float w = -*pw;
        float a = (pv[-2] - p[8]) + w * p[0x14];
        float b = p[0x15] * w + (pv[-1] - p[9]);
        float c = w * p[0x16] + (*pv - p[10]);
        float cx = b * p[0xe] - c * p[0xd];
        float cy = p[0xc] * c - a * p[0xe];
        float cz = p[0xd] * a - b * p[0xc];
        float l0 = cx * p[0x18] + cy * p[0x1c] + cz * p[0x20];
        float l1 = p[0x21] * cz + cx * p[0x19] + p[0x1d] * cy;
        i++;
        pv += 4;
        pw += 1;
        float l2 = p[0x22] * cz + cx * p[0x1a] + p[0x1e] * cy;
        afSt[i] = l1 * cy + l0 * cx + l2 * cz + q[1];
    } while (i < 2);
    int k = 0;
    float* pf = q + 0x16;
    float* pg = q + 0x11;
    do {
        float t = afSt[k + 1] * pf[-2];
        *pf = t;
        float step = (float)(t * 0.0625);
        pf[-3] = step;
        float kk = (float)pow(1.0f / step, 0.06666667f);
        pf[-4] = kk;
        float* o = pf - 0x14;
        float acc = step;
        int n = 15;
        do {
            float inv = 1.0f / t;
            float r = (float)pow(1.0f - acc, inv);
            n--;
            *o = 1.0f - r;
            o++;
            acc = kk * acc;
        } while (n != 0);
        *pg = 1.0f;
        k++;
        pg += 0x19;
        pf += 0x19;
    } while (k < 2);
}
