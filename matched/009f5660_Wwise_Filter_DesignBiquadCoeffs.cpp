// FUNCTION: 009f5660
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

#include <math.h>

struct BiquadCoeffs_9f5660 {
    float b0, b1, b2, a1, a2;
};

struct FilterParams_9f5660 {
    int type;
    float gain;
    float freq;
    float q;
};

struct FilterBank_9f5660 {
    char pad0[0x10];
    unsigned int sampleRate;
    BiquadCoeffs_9f5660 coeffs[1];

    void DesignBiquadCoeffs(int idx, FilterParams_9f5660* p);
};

void FilterBank_9f5660::DesignBiquadCoeffs(int idx, FilterParams_9f5660* p)
{
    float sr = (float)sampleRate;
    float fc = p->freq;
    if (sr * 0.5f <= fc) {
        fc = sr * 0.5f;
    }

    float b0 = 0.0f, b1 = 0.0f, b2 = 0.0f;
    float a0 = 1.0f, a1 = 0.0f, a2 = 0.0f;

    switch (p->type) {
    case 0:
        {
            float c = 1.0f / (float)tan((double)fc * 3.1415927 / (double)sr);
            float c2 = c * c;
            float s = c2 + 1.0f;
            float root2c = c * 1.4142135f;
            a0 = 1.0f;
            b0 = 1.0f / (s + root2c);
            b1 = b0 * 2.0f;
            b2 = b0;
            a1 = (1.0f - c2) * b1;
            a2 = (s - root2c) * b0;
        }
        break;
    case 1:
        {
            float c = (float)tan((double)fc * 3.1415927 / (double)sr);
            float c2 = c * c;
            float s = c2 + 1.0f;
            float root2c = c * 1.4142135f;
            a0 = 1.0f;
            b0 = 1.0f / (s + root2c);
            b1 = b0 * -2.0f;
            b2 = b0;
            a1 = -((c2 - 1.0f) * b1);
            a2 = (s - root2c) * b0;
        }
        break;
    case 2:
        {
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float sn = (float)sin((double)w);
            float alpha = sn / (p->q + p->q);
            b0 = alpha;
            b1 = 0.0f;
            b2 = -alpha;
            a0 = 1.0f + alpha;
            a1 = -2.0f * (float)cos((double)w);
            a2 = 1.0f - alpha;
        }
        break;
    case 3:
        {
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float sn = (float)sin((double)w);
            float cs = (float)cos((double)w);
            float alpha = sn / (p->q + p->q);
            b0 = 1.0f;
            b1 = -2.0f * cs;
            b2 = 1.0f;
            a0 = alpha + 1.0f;
            a1 = -2.0f * cs;
            a2 = 1.0f - alpha;
        }
        break;
    case 4:
        {
            float A = (float)pow(10.0, (double)p->gain * 0.025);
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float cs = (float)cos((double)w);
            float sn = (float)sin((double)w);
            float Ap1 = A + 1.0f;
            float Am1 = A - 1.0f;
            float Am1cs = Am1 * cs;
            float Ap1cs = Ap1 * cs;
            float beta = (float)sqrt((double)A) * sn * (float)sqrt(2.0) * 0.5f;
            float t2 = beta + beta;
            b0 = ((Ap1 - Am1cs) + t2) * A;
            b1 = (Am1 - Ap1cs) * A * 2.0f;
            b2 = ((Ap1 - Am1cs) - t2) * A;
            a0 = Am1cs + t2 + Ap1;
            a1 = (Ap1cs + Am1) * -2.0f;
            a2 = (Am1cs + Ap1) - t2;
        }
        break;
    case 5:
        {
            float A = (float)pow(10.0, (double)p->gain * 0.025);
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float cs = (float)cos((double)w);
            float sn = (float)sin((double)w);
            float Ap1 = A + 1.0f;
            float Am1 = A - 1.0f;
            float Am1cs = Am1 * cs;
            float Ap1cs = Ap1 * cs;
            float beta = (float)sqrt((double)A) * sn * (float)sqrt(2.0) * 0.5f;
            float t2 = beta + beta;
            b0 = (Am1cs + t2 + Ap1) * A;
            b1 = (Ap1cs + Am1) * A * -2.0f;
            b2 = ((Am1cs + Ap1) - t2) * A;
            a0 = (Ap1 - Am1cs) + t2;
            a1 = (Am1 - Ap1cs) * 2.0f;
            a2 = (Ap1 - Am1cs) - t2;
        }
        break;
    case 6:
        {
            float w = (float)(((double)fc * 6.2831855) / (double)sr);
            float cs = (float)cos((double)w);
            float A = (float)pow(10.0, (double)p->gain * 0.025);
            float alpha = (float)sin((double)w) / (p->q + p->q);
            float t1 = alpha * A;
            float t2 = alpha / A;
            b0 = t1 + 1.0f;
            b1 = cs * -2.0f;
            b2 = 1.0f - t1;
            a0 = t2 + 1.0f;
            a1 = cs * -2.0f;
            a2 = 1.0f - t2;
        }
        break;
    }

    float invA0 = 1.0f / a0;
    BiquadCoeffs_9f5660* out = &coeffs[idx];
    out->b0 = invA0 * b0;
    out->b1 = invA0 * b1;
    out->b2 = invA0 * b2;
    out->a1 = -(invA0 * a1);
    out->a2 = -(invA0 * a2);
}
