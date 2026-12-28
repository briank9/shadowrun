// STATUS: MATCH
// FUNCTION: 009f7cc0
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes one of the nine settings of the second reverb effect by its number, under the lock.
// NAME: Wwise::LiteReverbParams_SetParam
// COMPILER: 1310

struct ParamObj2 {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad4[0x18];
    unsigned long m_1c;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2c;
    unsigned long m_30;
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3c;

    int SetParam(short id, unsigned long* pVal, unsigned long size);
};

int ParamObj2::SetParam(short id, unsigned long* pVal, unsigned long size) {
    if (!pVal)
        return 0x1f;

    int eRes = 1;
    Lock();
    switch (id) {
    case 0:
        m_1c = *pVal;
        break;
    case 1:
        m_20 = *pVal;
        break;
    case 2:
        m_24 = *pVal;
        break;
    case 3:
        m_28 = *pVal;
        break;
    case 4:
        m_2c = *pVal;
        break;
    case 5:
        m_30 = *pVal;
        break;
    case 6:
        m_34 = *pVal;
        break;
    case 7:
        m_38 = *pVal;
        break;
    case 8:
        m_3c = *pVal;
        break;
    default:
        eRes = 0x1f;
        break;
    }
    Unlock();
    return eRes;
}
