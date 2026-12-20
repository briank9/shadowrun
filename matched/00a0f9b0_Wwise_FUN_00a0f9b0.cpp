// STATUS: 2.0%
// FUNCTION: 00a0f9b0
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7 /arch:SSE
struct WwSub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    char pad04[0x1c];
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    int m_n30;
    int m_n34;
    int m_n38;
};
struct WwObj {
    char pad00[0x130];
    WwSub* m_pSub;
    float m_out0;
    float m_out1;
    float m_out2;
    float m_out3;
    int m_state;
    int m_count;
    float m_gain;
    float m_pitch;
    void Update();
};
void WwObj::Update() {
    m_pSub->Lock();
    float v0 = m_pSub->m_f20;
    m_pSub->Unlock();
    m_pSub->Lock();
    float v1 = m_pSub->m_f24;
    m_pSub->Unlock();
    m_pSub->Lock();
    float v2 = m_pSub->m_f28;
    m_pSub->Unlock();
    m_pSub->Lock();
    float v3 = m_pSub->m_f2c;
    m_pSub->Unlock();
    m_out0 = v0;
    m_out1 = v1;
    m_out2 = v2;
    m_out3 = v3;
    if (m_count > 0) {
        m_gain = v0 * v1;
        m_pitch = v2 * v3;
        m_state = 1;
    } else {
        m_gain = 0.0f;
        m_pitch = 1.0f;
        m_state = 0;
    }
}
