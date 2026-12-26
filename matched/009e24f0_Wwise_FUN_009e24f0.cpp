// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the settings of the reverb effect to their usual values, or takes them from a given block.
// NAME: Wwise::ReverbParams_Init_009e24f0
// FUNCTION: 0x009e24f0

struct FxParamObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual int SetParamsBlock(void* in_pParamsBlock, unsigned int in_ulBlockSize);
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad04[0x18];
    float m_f1c;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    float m_f34;
    float m_f38;

    int Wwise_FUN_009e24f0(void* in_pAllocator, void* in_pParamsBlock, unsigned int in_ulBlockSize);
};

int FxParamObj::Wwise_FUN_009e24f0(void* in_pAllocator, void* in_pParamsBlock, unsigned int in_ulBlockSize) {
    if (in_ulBlockSize == 0) {
        Lock();
        m_f1c = -3.0f;
        m_f20 = -12.0f;
        m_f24 = 0.01f;
        m_f28 = 0.04f;
        m_f2c = 2.0f;
        m_f30 = 7000.0f;
        m_f34 = 0.0f;
        m_f38 = 0.0f;
        Unlock();
        return 1;
    }
    return SetParamsBlock(in_pParamsBlock, in_ulBlockSize);
}
