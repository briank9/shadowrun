// STATUS: MATCH
// FUNCTION: 009f6520
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Changes one setting of the equalizer by its number (kind, gain, frequency, width and switch of three bands, and the output volume) and marks it as changed, under the lock.
// NAME: Wwise::EQParams_SetParam
// COMPILER: 1310

struct BandParams {
    int m_eFilterType;
    float m_fGain;
    float m_fFrequency;
    float m_fQFactor;
    bool m_bOnOff;
    unsigned char pad11[3];
};

struct ParamEQFXParams {
    unsigned char pad4[0x18];
    BandParams m_bands[3];
    float m_fOutputLevel;
    bool m_bBandDirty[3];

    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    int SetParamById(short in_paramID, void* in_pValue, unsigned long in_uParamSize);
};

int ParamEQFXParams::SetParamById(short in_paramID, void* in_pValue, unsigned long in_uParamSize) {
    if (in_pValue == 0) {
        return 0x1f;
    }

    int eRes = 1;
    int iBand = (int)in_paramID / 5;
    Lock();

    switch (in_paramID) {
    case 0:
    case 5:
    case 10:
        m_bands[iBand].m_eFilterType = (int)(*(float*)in_pValue);
        m_bBandDirty[iBand] = true;
        break;
    case 1:
    case 6:
    case 11:
        m_bands[iBand].m_fGain = *(float*)in_pValue;
        m_bBandDirty[iBand] = true;
        break;
    case 2:
    case 7:
    case 12:
        m_bands[iBand].m_fFrequency = *(float*)in_pValue;
        m_bBandDirty[iBand] = true;
        break;
    case 3:
    case 8:
    case 13:
        m_bands[iBand].m_fQFactor = *(float*)in_pValue;
        m_bBandDirty[iBand] = true;
        break;
    case 4:
    case 9:
    case 14:
        m_bands[iBand].m_bOnOff = (*(float*)in_pValue != 0.0f);
        m_bBandDirty[iBand] = true;
        break;
    case 15:
        m_fOutputLevel = *(float*)in_pValue;
        break;
    default:
        eRes = 0x1f;
        break;
    }

    Unlock();
    return eRes;
}
