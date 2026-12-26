// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009f6390
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the parameters of the equalizer to their standard values (bands at 120, 2000 and 5000 Hz), or reads them from a data block.
// NAME: Wwise::EQParams_Init

struct EQParams {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual int Vf10(void* pData, unsigned int uSize);
    virtual void Vf14();
    virtual void Vf18();

    unsigned int pad04[6];
    int m_1c;
    float m_20;
    float m_24;
    float m_28;
    unsigned char m_2c;
    unsigned char pad2d[3];
    int m_30;
    float m_34;
    float m_38;
    float m_3c;
    unsigned char m_40;
    unsigned char pad41[3];
    int m_44;
    float m_48;
    float m_4c;
    float m_50;
    unsigned char m_54;
    unsigned char pad55[3];
    float m_58;
    unsigned char m_5c;
    unsigned char m_5d;
    unsigned char m_5e;

    int Init(void* pAlloc, void* pData, unsigned int uSize);
};

int EQParams::Init(void* pAlloc, void* pData, unsigned int uSize) {
    if (uSize == 0) {
        Vf14();
        m_1c = 4;
        m_20 = 0.0f;
        m_24 = 120.0f;
        m_28 = 5.0f;
        m_2c = 1;
        m_30 = 6;
        m_34 = 0.0f;
        m_38 = 2000.0f;
        m_3c = 5.0f;
        m_40 = 1;
        m_44 = 5;
        m_48 = 0.0f;
        m_4c = 5000.0f;
        m_50 = 5.0f;
        m_54 = 1;
        m_58 = 0.0f;
        m_5c = 1;
        m_5d = 1;
        m_5e = 1;
        Vf18();
        return 1;
    }
    return Vf10(pData, uSize);
}
