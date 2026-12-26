// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a value of the tone generator under the lock.
// NAME: Wwise::ToneParams_GetValueA
// FUNCTION: 0x00a0eef0

struct WwiseLockedParam_00a0eef0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    int pad[7];
    float m_val;

    float GetVal();
};

float WwiseLockedParam_00a0eef0::GetVal() {
    Lock();
    float v = m_val;
    Unlock();
    return v;
}
