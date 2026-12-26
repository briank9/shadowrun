// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d22a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out from the clock how many frames of 21 milliseconds have passed, for the output without a sound device.
// NAME: Wwise::SinkDummy_GetFramesNeeded

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

struct Timer {
    int pad[7];
    unsigned long m_last;

    int GetElapsedSteps(unsigned int& out_rSteps);
};

int Timer::GetElapsedSteps(unsigned int& out_rSteps) {
    unsigned long cur = GetTickCount();
    if (cur < m_last) {
        out_rSteps = 1;
        m_last = cur;
        return 1;
    }
    unsigned int steps = (cur - m_last) / 21;
    out_rSteps = steps;
    if (steps != 0)
        m_last = cur;
    return 1;
}
