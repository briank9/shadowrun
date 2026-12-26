// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a value of the silence source under the lock.
// NAME: Wwise::SilenceParams_GetValueA
// FUNCTION: 0x00a10bb0

struct WwiseLockedParam_00a10bb0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    int pad[6];
    float m_val;

    float GetVal();
};

float WwiseLockedParam_00a10bb0::GetVal() {
    Lock();
    float v = m_val;
    Unlock();
    return v;
}
