// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies all settings of the tone generator under the lock.
// NAME: Wwise::ToneParams_GetAll
// FUNCTION: 0x00a0def0

struct WwiseBlock56_00a0def0 {
    int d[14];
};

struct WwiseParam_00a0def0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    int pad[9];
    WwiseBlock56_00a0def0 m_data;

    void GetData(WwiseBlock56_00a0def0& out);
};

void WwiseParam_00a0def0::GetData(WwiseBlock56_00a0def0& out) {
    Lock();
    out = m_data;
    Unlock();
}
