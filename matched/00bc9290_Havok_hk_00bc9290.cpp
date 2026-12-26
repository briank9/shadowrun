// FUNCTION: 00bc9290 ?Eval@Obj00bc9290@@QAEXPAMN@Z
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Works out the shown position at a time: during the blend between the old and the new path, afterwards by the last speed.
// NAME: PositionTrack_Evaluate

struct Obj00bc9290 {
    char pad00[0x10];
    float m_10[3];
    float m_1c[3];
    float m_28;
    int pad2c;
    double m_30;
    char pad38[0x5c];
    float m_94[3];
    float m_a0[3];
    int padac;
    double m_b0;
    char padb8[0x14];
    float m_cc;
    int padd0[2];
    double m_d8;
    double m_e0;
    int m_e8;
    int padec;
    double m_f0;

    void Eval(float* out, double t);
};

extern const float g_one;
void Obj00bc9290::Eval(float* out, double t) {
    float cc = m_cc;
    double b0 = m_b0;
    if (t >= (double)cc + b0) {
        float u = (float)(t - ((double)m_28 + m_30 + (double)cc));
        if (u < -0.5f) {
            u = -0.5f;
        } else if (u > 0.5f) {
            u = 0.5f;
        }
        out[0] = (float)((double)m_1c[0] * (double)u + (double)m_10[0]);
        out[1] = (float)((double)m_1c[1] * (double)u + (double)m_10[1]);
        out[2] = (float)((double)m_1c[2] * (double)u + (double)m_10[2]);
        return;
    }
    float s = (float)((double)(float)(t - b0) / (double)cc);
    float one = g_one;
    float inv = (float)((double)one - (double)s);
    float x = (float)((double)m_94[0] * (double)inv + (double)m_a0[0] * (double)s);
    float y = (float)((double)m_94[1] * (double)inv + (double)m_a0[1] * (double)s);
    float z = (float)((double)m_94[2] * (double)inv + (double)m_a0[2] * (double)s);
    if (m_d8 > 0.0) {
        double dt = t - m_d8;
        { double& q = m_e0; q = q - dt; }
        { double& r = m_f0; r = r + dt; }
    }
    m_d8 = t;
    if (m_e0 <= 0.0) {
        m_e0 = 1.0;
        m_e8 = 0;
    }
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
