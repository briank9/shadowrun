// STATUS: 33.3%
// FUNCTION: 00bc25c0
// COMPILER: 1400
// FLAGS: /O2 /Gy /arch:SSE2

extern float g_eps;

struct Curve {
    int f0;
    float f4;
    float f8;
    void Eval(float* pMin, float* pMax, float t);
};

void Curve::Eval(float* pMin, float* pMax, float t) {
    float v0 = f8;
    *pMin = v0;
    *pMax = v0;
    if ((double)t < (double)g_eps) {
        return;
    }
    float v = (float)((double)f4 * (double)t + (double)f8);
    if ((double)v > (double)*pMax) {
        *pMax = v;
    } else if ((double)v < (double)*pMin) {
        *pMin = v;
    }
}
