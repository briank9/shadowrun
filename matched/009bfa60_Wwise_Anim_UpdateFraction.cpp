// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Effects] Moves a sound value (such as volume) along a curve toward its target and tells the listeners the new value.
struct CurveInterp {
    float ClampNaN(float v);                                          // 0x9a6820
    float InterpolateDb(float t, float from, float to, int curve);    // 0x9a6910
    float Interpolate(float t, float from, float to, int curve);      // 0x9a63d0
};
extern CurveInterp g_curveInterp; // 0x195ae98

union TransValue { float f; int i; short s; unsigned char b; };

struct ITransitionable {
    virtual void OnTransition(int target, TransValue value, bool done) = 0;
};

struct AnimState {
    void* vtbl;
    int m_eCurve;          // 0x04
    float m_fStart;        // 0x08
    float m_fTarget;       // 0x0c
    float m_fCurrent;      // 0x10
    int m_eTarget;         // 0x14
    float m_fStartTime;    // 0x18
    float m_fDuration;     // 0x1c
    float m_fRatio;        // 0x20
    int pad24[2];
    ITransitionable** m_pFirst; // 0x2c
    ITransitionable** m_pLast;  // 0x30
    int pad34;
    unsigned char m_bdBs : 1;  // 0x38
    unsigned char m_bStarted : 1;
    bool UpdateFraction(unsigned long in_uTick);
};

// FUNCTION: 009bfa60
bool AnimState::UpdateFraction(unsigned long in_uTick)
{
    bool bDone = false;
    float fValue;
    if (m_fDuration != 0.0f) {
        m_fRatio = ((float)in_uTick - m_fStartTime) / m_fDuration;
        if (m_fRatio >= 1.0)
            bDone = true;
    } else {
        bDone = true;
    }
    if (bDone) {
        fValue = m_fTarget;
        if (m_bdBs)
            fValue = g_curveInterp.ClampNaN(m_fTarget);
    } else if (m_bdBs) {
        fValue = g_curveInterp.InterpolateDb(m_fRatio, m_fStart, m_fTarget, m_eCurve);
    } else {
        fValue = g_curveInterp.Interpolate(m_fRatio, m_fStart, m_fTarget, m_eCurve);
    }
    m_fCurrent = fValue;
    m_bStarted = 1;
    TransValue value;
    switch (m_eTarget & 0xffff) {
    case 1: value.f = fValue; break;
    case 2: value.i = (int)fValue; break;
    case 4:
    case 8: value.s = (short)fValue; break;
    case 16: value.b = (unsigned char)fValue; break;
    }
    for (ITransitionable** it = m_pFirst; it != m_pLast; ++it)
        (*it)->OnTransition(m_eTarget, value, bDone);
    return bDone;
}
