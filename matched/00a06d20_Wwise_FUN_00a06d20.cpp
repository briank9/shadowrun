// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Changes one of the four settings of the room reverb effect by its number, under the lock.
// NAME: Wwise::RoomReverbParams_SetParam_00a06d20
// FUNCTION: 0x00a06d20

struct PluginParam {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void LockParams();
    virtual void UnlockParams();

    unsigned char pad[0x1c - 4];
    unsigned long m_u1c;
    unsigned long m_u20;
    unsigned long m_u24;
    unsigned long m_u28;

    int Wwise_FUN_00a06d20(short in_paramID, void* in_pValue, unsigned long in_ulParamSize);
};

int PluginParam::Wwise_FUN_00a06d20(short in_paramID, void* in_pValue, unsigned long in_ulParamSize) {
    if (!in_pValue) return 0x1f;
    int eResult = 1;
    LockParams();
    switch (in_paramID) {
    case 0:
        m_u1c = *(unsigned long*)in_pValue;
        break;
    case 1:
        m_u20 = *(unsigned long*)in_pValue;
        break;
    case 2:
        m_u24 = *(unsigned long*)in_pValue;
        break;
    case 3:
        m_u28 = *(unsigned long*)in_pValue;
        break;
    default:
        eResult = 0x1f;
        break;
    }
    UnlockParams();
    return eResult;
}
