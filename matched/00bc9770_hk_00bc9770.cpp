// STATUS: 5.9% double-time compare + Angle_LerpShortest call differs
// FUNCTION: 00bc9770
extern "C" float __cdecl Math_ModFloat(float x);

struct Angle {
    float v;
    Angle lerpShortest(const Angle* a, const Angle* b, float t);
};

struct Obj {
    char pad0[0x30];
    float m_30;
    float m_34;
    float m_38;
    int m_3c;
    double m_40;
    char pad48[0x1c];
    Angle m_64;
    Angle m_68;
    int m_6c;
    double m_70;
    char pad78[0x10];
    float m_88;

    void eval(float* out, double t);
};

void Obj::eval(float* out, double t) {
    double dur = (double)m_88;
    if (t >= dur + m_70) {
        float dt = (float)(t - (((double)m_38 + m_40) + dur));
        if (dt < -0.5f) {
            dt = -0.5f;
        } else if (dt > 0.5f) {
            dt = 0.5f;
        }
        float v = (float)((double)m_34 * (double)dt + (double)m_30);
        *out = Math_ModFloat(v);
        return;
    }
    float s = (float)((double)(float)(t - m_70) / dur);
    Angle res;
    res = res.lerpShortest(&m_64, &m_68, s);
    *out = res.v;
}
