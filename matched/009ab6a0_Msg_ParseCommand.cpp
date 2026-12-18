// FUNCTION: 009ab6a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

#define SKIPBANKDATA(_type_, _ptr_, _size_) \
    (_ptr_) += sizeof(_type_); \
    (_size_) -= sizeof(_type_)

#define READBANKDATA(_type_, _ptr_, _size_) \
    (*(_type_*)(_ptr_)); \
    (_ptr_) += sizeof(_type_); \
    (_size_) -= sizeof(_type_)

struct AkBankLoadInfo {
    unsigned char pad0[0x44];
    unsigned long m_uFileId; // +0x44

    void LookupEntry(unsigned long id, void** out_ppMedia, bool* out_pbLang);
};

struct AkSourceObj {
    void SetSource(unsigned long uPluginID, void* pData, unsigned long uSize);
    int PushPair(unsigned long uFileId, unsigned long uSourceId);
};

struct CAkSound {
    unsigned char pad0[0xa4];
    unsigned short m_wA4;          // +0xa4
    unsigned short m_wA6;          // +0xa6
    unsigned short m_wA8;          // +0xa8
    unsigned short pad1;           // +0xaa
    AkSourceObj m_source;          // +0xac
    unsigned char pad2[0x1b];      // +0xad..+0xc7
    unsigned long m_uPadBits : 5;  // +0xc8
    unsigned long m_bIsLang  : 1;  // bit 5
    unsigned long m_bZeroLat : 1;  // bit 6

    void SetSource0(unsigned long uPluginID, unsigned long uFileId, unsigned long uSourceId, unsigned long uMediaSize, unsigned long uBitVec);
    void SetSource1(unsigned long uPluginID, void* pMedia, unsigned long uMediaSize, unsigned long uBitVec);
    int DeserializeHeader(unsigned char** io_ppData, unsigned long* io_pSize, bool in_bFlag);

    int SetInitialValues(unsigned char* in_pData, unsigned long in_ulDataSize, AkBankLoadInfo* in_pInfo, bool in_bFlag);
};

int CAkSound::SetInitialValues(unsigned char* in_pData, unsigned long in_ulDataSize, AkBankLoadInfo* in_pInfo, bool in_bFlag) {
    SKIPBANKDATA(unsigned long, in_pData, in_ulDataSize);
    unsigned long uPluginID = READBANKDATA(unsigned long, in_pData, in_ulDataSize);
    unsigned long eStreamType = READBANKDATA(unsigned long, in_pData, in_ulDataSize);
    unsigned long uSourceID = READBANKDATA(unsigned long, in_pData, in_ulDataSize);
    unsigned long uMediaSize = READBANKDATA(unsigned long, in_pData, in_ulDataSize);
    unsigned long uBitVec = READBANKDATA(unsigned long, in_pData, in_ulDataSize);
    unsigned long uSize = READBANKDATA(unsigned long, in_pData, in_ulDataSize);

    void* pMedia;
    bool bIsLang;
    in_pInfo->LookupEntry(uSourceID, &pMedia, &bIsLang);

    switch (uPluginID & 0xf) {
    case 2:
        m_source.SetSource(uPluginID, in_pData, uSize);
        break;
    case 1:
        switch (eStreamType) {
        case 0:
            SetSource0(uPluginID, in_pInfo->m_uFileId, uSourceID, uMediaSize, uBitVec);
            break;
        case 1:
        case 2:
            SetSource1(uPluginID, pMedia, uMediaSize, uBitVec);
            break;
        default:
            return 2;
        }
        break;
    default:
        return 2;
    }

    in_pData += uSize;
    in_ulDataSize -= uSize;

    m_bIsLang = bIsLang;
    m_bZeroLat = (eStreamType == 2);

    int eRes = m_source.PushPair(in_pInfo->m_uFileId, uSourceID);
    if (eRes == 1) {
        eRes = DeserializeHeader(&in_pData, &in_ulDataSize, in_bFlag);
        if (!in_bFlag) {
            if (eRes == 1) {
                m_wA8 = READBANKDATA(unsigned short, in_pData, in_ulDataSize);
                m_wA4 = READBANKDATA(unsigned short, in_pData, in_ulDataSize);
                m_wA6 = READBANKDATA(unsigned short, in_pData, in_ulDataSize);
            }
            if (in_ulDataSize != 0 && eRes == 1) {
                eRes = 2;
            }
        }
    }
    return eRes;
}
