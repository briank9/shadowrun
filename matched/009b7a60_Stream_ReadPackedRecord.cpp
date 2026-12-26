// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads settings of a sound object from bank data: two 2-byte values, the play limit and several switches.
// NAME: Wwise::Node_ReadPlaybackSettings
// FUNCTION: 0x009b7a60

template<class T>
__forceinline T ReadBankData(unsigned char*& rpData, unsigned long& rulSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    rulSize -= sizeof(T);
    return val;
}

struct SoundObj {
    unsigned char pad[0x84];
    unsigned short m_w84;
    unsigned short m_w86;

    void Set1(unsigned short);
    void Set2(bool);
    void Set3(bool);

    int Stream_ReadPackedRecord(unsigned char*& io_rpData, unsigned long& io_rulDataSize);
};

int SoundObj::Stream_ReadPackedRecord(unsigned char*& io_rpData, unsigned long& io_rulDataSize) {
    unsigned long u0 = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
    unsigned short u1 = ReadBankData<unsigned short>(io_rpData, io_rulDataSize);
    unsigned long u2 = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
    unsigned char b3 = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);
    unsigned char b4 = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);

    m_w84 = (unsigned short)u0;
    Set1(u1);
    m_w86 = (unsigned short)u2;
    Set2(b3 != 0);
    Set3(b4 != 0);
    return 1;
}
