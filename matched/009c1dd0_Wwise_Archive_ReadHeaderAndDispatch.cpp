// COMPILER: 1310
// FLAGS: /O2 /Gy

template <class T>
inline T ReadBankData(unsigned char*& rpData, unsigned long& ruSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    ruSize -= sizeof(T);
    return val;
}

struct ArchiveObj {
    char pad0[0x20];
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2c;
    unsigned long m_type : 5;

    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24();
    virtual int Vf28(unsigned char*& rpData, unsigned long& ruSize);
    virtual int Vf2c(unsigned char*& rpData, unsigned long& ruSize);

    int ReadHeader(unsigned char*& rpData, unsigned long& ruSize);
};

// FUNCTION: 009c1dd0
int ArchiveObj::ReadHeader(unsigned char*& rpData, unsigned long& ruSize) {
    unsigned long a = ReadBankData<unsigned long>(rpData, ruSize);
    unsigned long b = ReadBankData<unsigned long>(rpData, ruSize);
    unsigned long c = ReadBankData<unsigned long>(rpData, ruSize);
    unsigned char d = ReadBankData<unsigned char>(rpData, ruSize);
    m_type = d;
    m_24 = a;
    m_28 = b;
    m_2c = c;
    int res = Vf2c(rpData, ruSize);
    if (res == 1) {
        res = Vf28(rpData, ruSize);
    }
    return res;
}
