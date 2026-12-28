// STATUS: MATCH
// FUNCTION: 009e0bb0
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Changes one of the five settings of the delay effect by its number, under the lock.
// NAME: Wwise::DelayParams_SetParam_009e0bb0
// COMPILER: 1310

struct FxParams {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad4[0x18];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    bool m_2c;

    int SetParam(short paramId, void* pValue, unsigned long uSize);
};

int FxParams::SetParam(short paramId, void* pValue, unsigned long uSize) {
    if (!pValue)
        return 0x1f;

    int eRes = 1;
    Lock();
    switch (paramId) {
    case 0:
        m_1c = *(float*)pValue;
        break;
    case 1:
        m_20 = *(float*)pValue;
        break;
    case 2:
        m_24 = *(float*)pValue;
        break;
    case 3:
        m_28 = *(float*)pValue;
        break;
    case 4:
        m_2c = (*(float*)pValue != 0.0f);
        break;
    default:
        eRes = 0x1f;
        break;
    }
    Unlock();
    return eRes;
}
