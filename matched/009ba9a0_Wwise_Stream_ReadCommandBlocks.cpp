// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ba9a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the connections of a sound object with game values and their curves from a sound bank.
// NAME: Wwise::Node_ReadRTPCs

template <typename T>
inline T ReadBankData(unsigned char*& io_rpData, unsigned long& io_rulDataSize) {
    T val = *(T*)io_rpData;
    io_rpData += sizeof(T);
    io_rulDataSize -= sizeof(T);
    return val;
}

struct StreamObj {
    void SetCommandBlock(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, void* pData, unsigned int uCount);
    int Stream_ReadCommandBlocks(unsigned char*& io_rpData, unsigned long& io_rulDataSize);
};

int StreamObj::Stream_ReadCommandBlocks(unsigned char*& io_rpData, unsigned long& io_rulDataSize) {
    unsigned int uCount = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
    for (unsigned int i = 0; i < uCount; ++i) {
        unsigned int a0 = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        unsigned int a1 = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        unsigned int a2 = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        unsigned int a3 = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        unsigned int a4 = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        unsigned int uNum = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        SetCommandBlock(a0, a1, a2, a3, a4, io_rpData, uNum);
        io_rpData += uNum * 12;
        io_rulDataSize -= uNum * 12;
    }
    return 1;
}
