// STATUS: MATCH
// NOTE: the table had this function as 00a0e989 (139 bytes); its first 9 bytes were missing.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Starts a tone generator source: on a fresh start it resets the state and all parameters to their defaults (440 Hz, gain 1), otherwise it passes the parameter block on to the loader.
struct GenParams {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int SetParamsBlock(void* in_pParams, unsigned long in_ulSize);
    virtual void Lock();
    virtual void Unlock();
    unsigned char m_cs[0x18];                    // 0x04
    float m_f1c, m_fFreq, m_f24, m_f28, m_f2c;   // 0x1c
    bool m_b30;
    int m_i34;
    float m_f38, m_f3c;
    int m_i40, m_i44;
    float m_fGain, m_f4c, m_f50, m_f54, m_f58, m_f5c; // 0x48
    int Init(void* in_pAlloc, void* in_pParams, unsigned long in_ulSize);
};
// FUNCTION: 00a0e980
int GenParams::Init(void* in_pAlloc, void* in_pParams, unsigned long in_ulSize) {
    if (in_ulSize == 0) {
        Lock();
        m_f1c = 0.0f; m_fFreq = 440.0f; m_f24 = 0.0f; m_f28 = 0.0f; m_f2c = 0.0f;
        m_b30 = false; m_i34 = 0; m_f38 = 0.0f; m_f3c = 0.0f; m_i40 = 0; m_i44 = 0;
        m_fGain = 1.0f; m_f4c = 0.0f; m_f50 = 0.0f; m_f5c = 0.0f; m_f54 = 0.0f; m_f58 = 0.0f;
        Unlock();
        return 1;
    }
    return SetParamsBlock(in_pParams, in_ulSize);
}
