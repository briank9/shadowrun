// STATUS: 96.9% the epilogue copy differs, and one jump takes a longer way (see NOTE)
// NOTE: when PushPair fails the original jumps straight to the exit; this text goes through the size check first, which also needs eRes == 1,
// so the result is the same. With `if (eRes != 1) return eRes;` that jump is right, but the `return 2` block then stands before the exit (521 bytes, 72.9%).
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

// FUNCTION: 009ab6a0
int CAkSound::SetInitialValues(unsigned char* in_pData, unsigned long in_ulDataSize, AkBankLoadInfo* in_pInfo, bool in_bFlag) {
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);
    unsigned long uPluginID = *(unsigned long*)in_pData;
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);
    unsigned long eStreamType = *(unsigned long*)in_pData;
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);
    unsigned long uSourceID = *(unsigned long*)in_pData;
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);
    unsigned long uMediaSize = *(unsigned long*)in_pData;
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);
    unsigned long uBitVec = *(unsigned long*)in_pData;
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);
    unsigned long uSize = *(unsigned long*)in_pData;
    in_pData += sizeof(unsigned long);
    in_ulDataSize -= sizeof(unsigned long);

    void* pMedia;
    bool bIsLang;
    in_pInfo->LookupEntry(uSourceID, &pMedia, &bIsLang);

    unsigned long uType = uPluginID & 0xf;
    if (uType == 2) {
        m_source.SetSource(uPluginID, in_pData, uSize);
    } else if (uType == 1) {
        if (eStreamType == 0) {
            SetSource0(uPluginID, in_pInfo->m_uFileId, uSourceID, uMediaSize, uBitVec);
        } else if (eStreamType == 1 || eStreamType == 2) {
            SetSource1(uPluginID, pMedia, uMediaSize, uBitVec);
        } else {
            return 2;
        }
    } else {
        return 2;
    }

    in_pData += uSize;
    in_ulDataSize -= uSize;

    m_bIsLang = bIsLang;
    m_bZeroLat = (eStreamType == 2);

    unsigned long uFileId = in_pInfo->m_uFileId;
    int eRes = m_source.PushPair(uFileId, uSourceID);
    if (eRes == 1) {
        eRes = DeserializeHeader(&in_pData, &in_ulDataSize, in_bFlag);
        if (in_bFlag)
            return eRes;
        if (eRes == 1) {
            { unsigned short v = *(unsigned short*)in_pData; in_pData += 2; in_ulDataSize -= 2; m_wA8 = v; }
            { unsigned short v = *(unsigned short*)in_pData; in_pData += 2; in_ulDataSize -= 2; m_wA4 = v; }
            { unsigned short v = *(unsigned short*)in_pData; in_pData += 2; in_ulDataSize -= 2; m_wA6 = v; }
        }
    }
    if (in_ulDataSize != 0 && eRes == 1) {
        eRes = 2;
    }
    return eRes;
}
// DOES: [Audio] Reads the settings of one sound from a sound bank: source plugin, streaming type, media id and size, then sets up its source and its base parameters. Returns an error for an unknown source or streaming type and for left-over data.
