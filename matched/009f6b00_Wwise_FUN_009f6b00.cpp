// FUNCTION: 009f6b00
// FLAGS: /O2 /Gy /arch:SSE
// COMPILER: 1310

extern const float g_fAntiDenormal;

inline void RemoveDenormal(float& f) {
    float eps = g_fAntiDenormal;
    f += eps;
    f -= eps;
}

struct FilterElem {
    unsigned long m_0;
    unsigned long m_4;
    float m_8;
    float m_c;
};

struct FilterObj {
    unsigned char pad0[0x10];
    FilterElem* m_p10;
    unsigned char pad14[0x60];
    float m_f74;
    unsigned char pad78[0x9c];
    unsigned long m_u114;

    void SetCutoff(float fVal);
};

void FilterObj::SetCutoff(float fVal) {
    if (fVal != m_f74) {
        for (unsigned long i = 0; i < m_u114; ++i) {
            FilterElem& e = m_p10[i];
            float fLen = (float)e.m_0;
            if (fLen * 0.5f > fVal) {
                float fRatio = (fVal * 2.0f) / fLen;
                float f1 = 1.0f - fRatio;
                e.m_c = f1 * f1;
                e.m_8 = 1.0f - e.m_c;
                RemoveDenormal(e.m_8);
                RemoveDenormal(e.m_c);
            } else {
                e.m_8 = 1.0f;
                e.m_c = 0.0f;
            }
        }
        m_f74 = fVal;
    }
}
