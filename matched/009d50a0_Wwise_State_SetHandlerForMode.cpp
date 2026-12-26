// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d50a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses the low-pass filter function for one or two channels; returns 2 for other numbers.
// NAME: Wwise::LowPass_SetChannels

extern void Handler1();
extern void Handler2();

struct Target {
    int pad[16];
    int mode;
};

struct State {
    int f0;
    Target* m_pTarget;
    void (*m_pHandler)();

    long SetHandlerForMode(int mode, Target* pTarget);
};

long State::SetHandlerForMode(int mode, Target* pTarget) {
    m_pTarget = pTarget;
    pTarget->mode = mode;
    if (mode == 1) {
        m_pHandler = Handler1;
        return 1;
    }
    if (mode == 2) {
        m_pHandler = Handler2;
        return 1;
    }
    return 2;
}
