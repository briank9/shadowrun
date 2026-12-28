// STATUS: MATCH
// FUNCTION: 009e2600
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes one of the eight settings of the reverb effect by its number, under the lock.
// NAME: Wwise::ReverbParams_SetParam
// COMPILER: 1310

struct ParamObj {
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

    int SetParam(short id, unsigned long* pVal, unsigned long size);
};

int ParamObj::SetParam(short id, unsigned long* pVal, unsigned long size) {
    if (!pVal)
        return 0x1f;

    int eRes = 1;
    Lock();
    switch (id) {
    case 1:
        m_1c = *pVal;
        break;
    case 2:
        m_20 = *pVal;
        break;
    case 3:
        m_24 = *pVal;
        break;
    case 4:
        m_28 = *pVal;
        break;
    case 5:
        m_2c = *pVal;
        break;
    case 6:
        m_30 = *pVal;
        break;
    case 7:
        m_34 = *pVal;
        break;
    case 8:
        m_38 = *pVal;
        break;
    default:
        eRes = 0x1f;
        break;
    }
    Unlock();
    return eRes;
}
