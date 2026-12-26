// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the values of a sound state from bank data: volume, LFE volume, pitch, low-pass and how each is meant.
// NAME: Wwise::State_ReadValues
// FUNCTION: 0x009aaee0

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

template<class T>
__forceinline T ReadBankData(unsigned char*& rpData, unsigned long& rulSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    rulSize -= sizeof(T);
    return val;
}

struct Obj {
    unsigned char pad[0x10];
    float m_f10;
    float m_f14;
    unsigned long m_u18;
    float m_f1c;
    unsigned long m_bf0 : 4;
    unsigned long m_bf1 : 4;
    unsigned long m_bf2 : 4;
    unsigned long m_bf3 : 4;

    AKRESULT Obj_UnpackNibbleFields(unsigned char* in_pData, unsigned long in_ulDataSize);
};

AKRESULT Obj::Obj_UnpackNibbleFields(unsigned char* in_pData, unsigned long in_ulDataSize) {
    AKRESULT eResult = AK_Success;
    in_pData += 4;
    in_ulDataSize -= 4;
    m_f10 = ReadBankData<float>(in_pData, in_ulDataSize);
    m_f14 = ReadBankData<float>(in_pData, in_ulDataSize);
    m_u18 = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    m_f1c = ReadBankData<float>(in_pData, in_ulDataSize);
    m_bf0 = ReadBankData<unsigned char>(in_pData, in_ulDataSize);
    m_bf1 = ReadBankData<unsigned char>(in_pData, in_ulDataSize);
    m_bf2 = ReadBankData<unsigned char>(in_pData, in_ulDataSize);
    m_bf3 = ReadBankData<unsigned char>(in_pData, in_ulDataSize);
    if (in_ulDataSize != 0) eResult = AK_Fail;
    return eResult;
}
