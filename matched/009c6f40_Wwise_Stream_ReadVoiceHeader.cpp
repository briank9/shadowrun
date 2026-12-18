// STATUS: 81.2% store scheduling order differs (exact 117 bytes)
// COMPILER: 1310
// FLAGS: /O2 /Gy

template <typename T>
__forceinline T ReadBankData(unsigned char*& pData, unsigned int& ulSize) {
    T val = *(T*)pData;
    pData += sizeof(T);
    ulSize -= sizeof(T);
    return val;
}

struct Voice {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09();
    virtual int V10(unsigned char*& pData, unsigned int& ulSize);
    virtual int V11(unsigned char*& pData, unsigned int& ulSize);

    char pad04[0x2c];
    int m_f30;
    int m_f34;
    int m_f38;
    int m_f3c;

    __forceinline void SetParams(int v0, int v1, int v2, unsigned int v3) {
        m_f3c = v3;
        m_f34 = v1;
        m_f38 = v2;
        m_f30 = v0;
    }

    int ReadHeader(unsigned char*& pData, unsigned int& ulSize);
};

// FUNCTION: 009c6f40
int Voice::ReadHeader(unsigned char*& pData, unsigned int& ulSize) {
    int v0 = ReadBankData<int>(pData, ulSize);
    int v1 = ReadBankData<int>(pData, ulSize);
    int v2 = ReadBankData<int>(pData, ulSize);
    m_f3c = ReadBankData<unsigned char>(pData, ulSize);
    m_f34 = v1;
    m_f38 = v2;
    m_f30 = v0;
    if (V11(pData, ulSize) == 1) {
        V10(pData, ulSize);
    }
    return 1;
}
