// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct StreamIf {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void** ppBuf);
    virtual void vf0c();
    virtual void vf10(int a1);
};

struct Sub0c {
    unsigned char pad[0x1c];
    void Reset();
};

struct Obj {
    unsigned char pad00[0x08];
    StreamIf* m_p08;
    Sub0c m_sub0c;
    void* m_p28;
    unsigned short m_w2c;
    unsigned short m_w2e;
    unsigned short m_w30;
    unsigned short m_w32;
    int m_f34;
    int m_f38;
    float m_f3c;
    int m_f40;
    int m_f44;
    unsigned char pad48[0x28];
    unsigned char m_b70;

    void Wwise_FUN_009d2890(int a1);
};

// FUNCTION: 009d2890
void Obj::Wwise_FUN_009d2890(int a1) {
    if (a1 != 2) {
        if (m_p28) {
            m_p08->vf08(&m_p28);
        }
        m_p28 = 0;
        m_w2e = 0;
        m_w30 = 0;
        m_w32 = 0;
        m_f34 = 0;
        m_f38 = -1;
        m_f3c = 1.0f;
        m_f40 = -1;
        m_f44 = 1;
        m_sub0c.Reset();
    }
    if (!m_b70) {
        m_p08->vf10(a1);
    }
}
