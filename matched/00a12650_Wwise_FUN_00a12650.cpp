// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a12650
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets one of the seven values of the peak limiter under the lock; returns 31 for an unknown number.
// NAME: Wwise::PeakLimiterParams_SetParam

struct ParamObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad04[0x18];
    unsigned int m_u1c;
    unsigned int m_u20;
    unsigned int m_u24;
    unsigned int m_u28;
    unsigned int m_u2c;
    unsigned char m_b30;
    unsigned char m_b31;

    int SetParam(short in_paramId, void* in_pVal, unsigned long in_uSize);
};

int ParamObj::SetParam(short in_paramId, void* in_pVal, unsigned long in_uSize) {
    if (!in_pVal) {
        return 0x1f;
    }
    int eRes = 1;
    Lock();
    switch (in_paramId) {
    case 0:
        m_u1c = *(unsigned int*)in_pVal;
        break;
    case 1:
        m_u20 = *(unsigned int*)in_pVal;
        break;
    case 2:
        m_u24 = *(unsigned int*)in_pVal;
        break;
    case 3:
        m_u28 = *(unsigned int*)in_pVal;
        break;
    case 4:
        m_u2c = *(unsigned int*)in_pVal;
        break;
    case 5:
        m_b30 = *(unsigned char*)in_pVal;
        break;
    case 6:
        m_b31 = *(unsigned char*)in_pVal;
        break;
    default:
        eRes = 0x1f;
        break;
    }
    Unlock();
    return eRes;
}
