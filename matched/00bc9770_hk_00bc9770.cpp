// STATUS: MATCH
// DOES: [Math] Returns an angle at a given time: during the blend it turns the short way between two angles, afterwards it extrapolates with the turn rate, at most half a second.
// FUNCTION: 00bc9770
float Math_ModFloat(float x);
struct Angle {
    float v;
    Angle() {}
    Angle(float f) : v(Math_ModFloat(f)) {}
    Angle(const Angle& o) : v(o.v) {}
    Angle& lerpShortest(const Angle& a, const Angle& b, float t);
};
static __forceinline float Clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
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
    Angle eval(double t);
};

Angle Obj::eval(double t) {
    if (t >= m_70 + m_88) {
        float dt = Clamp((float)(t - (m_40 + m_38 + m_88)), -0.5f, 0.5f);
        double a = m_30 + m_34 * dt; return Angle(a);
    }
    float d = (float)(t - m_70);
    Angle res;
    res.lerpShortest(m_64, m_68, d / m_88);
    return res;
}
