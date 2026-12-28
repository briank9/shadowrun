// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Gives a gliding value a new goal: works out the direction and the number of steps.
// NAME: Wwise::Ramp_SetTarget_009de770
extern "C" double __cdecl fabs(double x);
#pragma intrinsic(fabs)

struct Ramp {
    float m_f0;
    float m_f4;
    float m_f8;
    float m_fc;
    int m_f10;
    int m_f14;
    void SetTarget(float target);
};

// FUNCTION: 009de770
void Ramp::SetTarget(float target) {
    m_f8 = target;
    float diff = target - m_fc;
    m_f10 = 0;
    m_f14 = (int)(fabs(diff) / m_f0);
    m_f4 = (diff > 0.0f) ? m_f0 : -m_f0;
}
