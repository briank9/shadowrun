// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b8830
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the basic settings of a sound object from a sound bank, with the random ranges: volume, bass volume, pitch, low-pass filter and priority.
// NAME: Wwise::Node_SetInitialParamsWithRanges

template<typename T>
__forceinline T ReadBankData(unsigned char*& io_rpData, unsigned int& io_rulDataSize) {
    T val = *(T*)io_rpData;
    io_rpData += sizeof(T);
    io_rulDataSize -= sizeof(T);
    return val;
}

struct RangedMod {
    unsigned int pad00;
    float fVolMin;
    float fVolMax;
    float fLfeMin;
    float fLfeMax;
    int nPitchMin;
    int nPitchMax;
    float fLPFMin;
    float fLPFMax;
};

struct Param16 {
    unsigned short m_w;
    void SetFloat(float in_f);
};

struct ParamNode {
    virtual void V00();
    virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40();
    virtual void V41(); virtual void V42(); virtual void V43();
    virtual void SetFeedbackB0(unsigned int in_uVal); // 0xb0

    unsigned char pad04[0x4c];
    Param16 m_vol50;
    Param16 m_lfe52;
    short m_sPitch54;
    unsigned char m_uLPF56;
    unsigned char pad57[5];
    unsigned char m_uFlags5c;
    unsigned char pad5d[0x23];
    RangedMod* m_pRanged80;

    bool EnableRangedModifiers();
    int SetInitialParams(unsigned char*& io_rpData, unsigned int& io_rulDataSize);
};

int ParamNode::SetInitialParams(unsigned char*& io_rpData, unsigned int& io_rulDataSize) {
    float fVol = ReadBankData<float>(io_rpData, io_rulDataSize);
    m_vol50.SetFloat(fVol);

    float fVolMin = ReadBankData<float>(io_rpData, io_rulDataSize);
    float fVolMax = ReadBankData<float>(io_rpData, io_rulDataSize);
    if (fVolMin != 0.0f || fVolMax != 0.0f) {
        if (EnableRangedModifiers()) {
            m_pRanged80->fVolMin = fVolMin;
            m_pRanged80->fVolMax = fVolMax;
        }
    }

    float fLfe = ReadBankData<float>(io_rpData, io_rulDataSize);
    m_lfe52.SetFloat(fLfe);

    float fLfeMin = ReadBankData<float>(io_rpData, io_rulDataSize);
    float fLfeMax = ReadBankData<float>(io_rpData, io_rulDataSize);
    if (fLfeMin != 0.0f || fLfeMax != 0.0f) {
        if (EnableRangedModifiers()) {
            m_pRanged80->fLfeMin = fLfeMin;
            m_pRanged80->fLfeMax = fLfeMax;
        }
    }

    int nPitch = ReadBankData<int>(io_rpData, io_rulDataSize);
    m_sPitch54 = (short)nPitch;

    int nPitchMin = ReadBankData<int>(io_rpData, io_rulDataSize);
    int nPitchMax = ReadBankData<int>(io_rpData, io_rulDataSize);
    if (nPitchMin != 0 || nPitchMax != 0) {
        if (EnableRangedModifiers()) {
            m_pRanged80->nPitchMin = nPitchMin;
            m_pRanged80->nPitchMax = nPitchMax;
        }
    }

    float fLPF = ReadBankData<float>(io_rpData, io_rulDataSize);
    m_uLPF56 = (unsigned char)(int)fLPF;

    float fLPFMin = ReadBankData<float>(io_rpData, io_rulDataSize);
    float fLPFMax = ReadBankData<float>(io_rpData, io_rulDataSize);
    if (fLPFMin != 0.0f || fLPFMax != 0.0f) {
        if (EnableRangedModifiers()) {
            m_pRanged80->fLPFMin = fLPFMin;
            m_pRanged80->fLPFMax = fLPFMax;
        }
    }

    m_uFlags5c |= 0x10;
    unsigned int uFeedback = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
    SetFeedbackB0(uFeedback);
    return 1;
}
