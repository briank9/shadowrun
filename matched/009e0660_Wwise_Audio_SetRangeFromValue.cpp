// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Prepares a gliding value: size of a step and the start value, which is also the goal.
// NAME: Wwise::Ramp_Init

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct Ramp {
    float m_f00;
    float m_f04;
    float m_f08;
    float m_f0c;
    int m_f10;
    int m_f14;

    void Audio_SetRangeFromValue(float step, float val);
};

// FUNCTION: 009e0660
void Ramp::Audio_SetRangeFromValue(float step, float val) {
    m_f00 = step;
    m_f0c = val;
    m_f08 = val;
    float diff = m_f0c - m_f08;
    m_f10 = 0;
    m_f14 = (int)(fabs(diff) / step);
    if (diff > 0.0f) {
        m_f04 = step;
    } else {
        m_f04 = -step;
    }
}
