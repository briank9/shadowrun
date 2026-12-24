// STATUS: MATCH
// DOES: [Audio] Constructor of the reverb effect (its init is 00a06770): sets up the inner reverb, clears the filters and the three volume ramps, and marks the buffers as not allocated.
// FUNCTION: 00a06b40
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct Ramp {
    float fRate, fStep, fCurrent, fTarget;
    unsigned int uCount, uSteps;
    Ramp() : fRate(0.0f), fStep(0.0f), fCurrent(0.0f), fTarget(0.0f), uCount(0), uSteps(0) {}
};
struct MonoReverb {
    char pad[0x118];
    MonoReverb();                              // 0x9e28c0
};
struct LowPass {
    unsigned int uSampleRate;
    float fMem, fA, fB;
    LowPass() { fA = 0.0f; fB = 0.0f; fMem = 0.0f; }
};
struct DCFilter { unsigned int uRate; float fX, fY, fCoeff; };
struct ReverbFX {
    ReverbFX();
    virtual ~ReverbFX();
    void* m_pfProcess;                         // +0x004
    void* m_pParams;                           // +0x008
    MonoReverb m_reverb;                       // +0x00c
    LowPass m_lowPass;                         // +0x124
    DCFilter m_dc;                             // +0x134
    void* m_pBuffers[2];                       // +0x144
    unsigned int m_uSampleRate;                // +0x14c
    float m_fHFRatio;                          // +0x150
    float m_fDryLevel;                         // +0x154
    Ramp m_ramps[3];                           // +0x158
};

ReverbFX::ReverbFX()
{
    m_pParams = 0;
    m_pfProcess = 0;
    m_pBuffers[0] = 0;
    m_pBuffers[1] = 0;
}
