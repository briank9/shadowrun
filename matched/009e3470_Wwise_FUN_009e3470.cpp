// STATUS: 22.9%
// FUNCTION: 009e3470
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

struct DCFilter {
    int pad;
    float xm1;
    float ym1;
    float coeff;

    void Process(float* buf, int numSamples);
};

void DCFilter::Process(float* buf, int numSamples) {
    float fXm1 = xm1;
    float fYm1 = ym1;
    float fCoeff = coeff;
    float* pEnd = buf + numSamples;
    while (buf < pEnd) {
        float x = *buf;
        float y = fCoeff * fYm1 + (x - fXm1);
        fXm1 = x;
        fYm1 = y;
        *buf++ = y;
    }
    xm1 = fXm1;
    ym1 = fYm1;
}
