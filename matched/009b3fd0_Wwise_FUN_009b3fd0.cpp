// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b3fd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the basic settings of a sound object from a sound bank: volume, bass volume, pitch, low-pass filter, priority and two marks.
// NAME: Wwise::Node_SetInitialParams

struct SubVal {
    void SetValue(float v);
};

struct ParamNode {
    unsigned char pad00[0x50];
    SubVal m_50;
    unsigned char pad51;
    SubVal m_52;
    unsigned char pad53;
    short m_54;
    unsigned char m_56;
    unsigned char pad57;
    short m_58;
    unsigned char pad5a[2];
    unsigned char m_bBit0 : 1;
    unsigned char m_bBit1 : 1;
    unsigned char m_bBit2 : 1;
    unsigned char m_bBit3 : 1;
    unsigned char m_bBit4 : 1;

    int SetInitialParams(unsigned char*& io_rpData, unsigned int& io_rulDataSize);
};

template <class T>
inline T ReadBankData(unsigned char*& io_rpData, unsigned int& io_rulDataSize) {
    T val = *(T*)io_rpData;
    io_rpData += sizeof(T);
    io_rulDataSize -= sizeof(T);
    return val;
}

int ParamNode::SetInitialParams(unsigned char*& io_rpData, unsigned int& io_rulDataSize) {
    m_50.SetValue(ReadBankData<float>(io_rpData, io_rulDataSize));
    m_52.SetValue(ReadBankData<float>(io_rpData, io_rulDataSize));
    m_54 = (short)ReadBankData<int>(io_rpData, io_rulDataSize);
    m_56 = (unsigned char)ReadBankData<float>(io_rpData, io_rulDataSize);
    m_58 = ReadBankData<short>(io_rpData, io_rulDataSize);
    m_bBit1 = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);
    m_bBit4 = 1;
    io_rpData += 1;
    io_rulDataSize -= 1;
    return 1;
}
