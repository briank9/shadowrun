// STATUS: 17.6% Wwise MXCSR + pow + RoundToInt64 fade ramp (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" unsigned int __cdecl _mm_getcsr(void);
extern "C" void __cdecl _mm_setcsr(unsigned int);
#pragma intrinsic(_mm_getcsr, _mm_setcsr)
extern "C" double __cdecl pow(double, double);
extern "C" int __cdecl Math_RoundToInt64(double);

struct Params {
    int p[6];
};

struct Source {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();
    int pad[6];
};

struct Filter {
    void* vtbl;
    Source* m_src;
    int (Filter::*m_process)(void*, Params*, int);
    float m_step;
    float m_curStep;
    float m_target;
    int m_state;
    int m_stepsLeft;

    void Vec_ScaleRows(void* buf);
    void Buffer_ApplyFadeRamp(void* buf);
    int Update(void* buf, int a2, int a3);
};

// FUNCTION: 00a123b0
int Filter::Update(void* buf, int a2, int a3) {
    (void)a2;
    Source* src = m_src;
    unsigned int oldCsr = _mm_getcsr();
    _mm_setcsr(oldCsr | 0x8000);

    src->Lock();
    Params p;
    for (int i = 0; i < 6; ++i) {
        p.p[i] = src->pad[i];
    }
    src->Unlock();

    int res = (this->*m_process)(buf, &p, a3);
    float db = *(float*)&p.p[3];
    float lin = (float)pow(10.0, (double)(db * 0.05f));
    float diff = lin - m_target;
    double adiff = diff >= 0.0f ? diff : -diff;
    int steps = Math_RoundToInt64(adiff / m_step);
    m_stepsLeft = steps;
    if (steps == 0) {
        Vec_ScaleRows(buf);
    } else {
        m_state = 0;
        if (diff <= 0.0f) {
            m_curStep = 0.0f - m_step;
        } else {
            m_curStep = m_step;
        }
        Buffer_ApplyFadeRamp(buf);
    }

    _mm_setcsr(_mm_getcsr() & 0xffff7fff);
    return res;
}
