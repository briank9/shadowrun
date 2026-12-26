// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a06c40
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the parameters of the room reverb effect to their standard values (50, 2, 7000 and -12 dB), or reads them from a data block.
// NAME: Wwise::RoomVerbParams_Init

struct PluginParams {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual int SetParamsBlock(const void* in_pParamsBlock, unsigned int in_ulBlockSize);
    virtual void Vf5();
    virtual void Vf6();

    int m_pad[6];
    float m_f1c;
    float m_f20;
    float m_f24;
    float m_f28;

    int Init(void* in_pAllocator, const void* in_pParamsBlock, unsigned int in_ulBlockSize);
};

int PluginParams::Init(void* in_pAllocator, const void* in_pParamsBlock, unsigned int in_ulBlockSize) {
    if (in_ulBlockSize == 0) {
        Vf5();
        m_f1c = 50.0f;
        m_f20 = 2.0f;
        m_f24 = 7000.0f;
        m_f28 = -12.0f;
        Vf6();
        return 1;
    }
    return SetParamsBlock(in_pParamsBlock, in_ulBlockSize);
}
