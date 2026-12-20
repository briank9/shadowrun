// STATUS: 25.6% Wwise cl 13.10 NOFILE; bitfield header parse (3 compiled variants)
// FUNCTION: 009adfd0
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned char AkUInt8;
typedef unsigned short AkUInt16;
typedef unsigned long AkUInt32;
typedef long AKRESULT;

struct AkSubObj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual AKRESULT SetParam(AkUInt32 id, char val); // +0x14
    virtual void v18();
    virtual void v1c();
    virtual bool HasParam(AkUInt32 id);               // +0x20
};

struct AkArray8 {
    AKRESULT Reserve(AkUInt32 count);
};

struct AkStreamObj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual AKRESULT AddChild(AkUInt32 id);           // +0x58

    unsigned char pad04[0x9c];                        // +0x04..+0x9f
    AkArray8 m_children;                              // +0xa0
    unsigned char padA1[0x0b];                        // +0xa1..+0xab
    AkSubObj* m_pSub;                                 // +0xac
    unsigned char padB0[0x24];                        // +0xb0..+0xd3
    AkUInt16 m_uD4;                                   // +0xd4
    AkUInt16 padD6;                                   // +0xd6
    AkUInt32 m_uD8;                                   // +0xd8
    AkUInt32 m_uDC;                                   // +0xdc
    AkUInt32 m_uE0;                                   // +0xe0
    unsigned int m_bfLow : 4;                         // +0xe4
    unsigned int m_bfMid : 2;
    unsigned int m_bfMode : 3;
    unsigned int m_bfRest : 23;
    AkUInt8 m_bBit0 : 1;                              // +0xe8
    AkUInt8 m_bBit1 : 1;
    AkUInt8 m_bBit2 : 1;
    AkUInt8 m_bBit3 : 1;
    AkUInt8 m_bBit4 : 1;
    AkUInt8 m_bRest : 3;
    AkUInt8 padE9[3];                                 // +0xe9..+0xeb
    AkUInt16 m_uEC;                                   // +0xec

    AKRESULT ReadHeader(AkUInt8** io_rpData, AkUInt32* io_rulDataSize, AkUInt32 uFlag);
    AKRESULT SetModeAndCreate(char mode);
    void ReleaseAllChunksAndBuffers();
    AKRESULT SetInitialValues(AkUInt8* in_pData, AkUInt32 in_ulDataSize);
};

// FUNCTION: 009adfd0
AKRESULT AkStreamObj::SetInitialValues(AkUInt8* in_pData, AkUInt32 in_ulDataSize)
{
    in_pData += 4;
    in_ulDataSize -= 4;

    AKRESULT eResult = ReadHeader(&in_pData, &in_ulDataSize, 0);
    if (eResult == 1) {
        m_uEC = *(AkUInt16*)in_pData;
        in_pData += 2;
        in_ulDataSize -= 2;
    }

    AkUInt32 uD8 = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
    AkUInt32 uDC = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
    AkUInt32 uE0 = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
    AkUInt16 uD4 = *(AkUInt16*)in_pData; in_pData += 2; in_ulDataSize -= 2;
    AkUInt8 bLow = *in_pData++; in_ulDataSize -= 1;
    AkUInt8 bMid = *in_pData++; in_ulDataSize -= 1;
    AkUInt8 bMode = *in_pData; in_pData += 2; in_ulDataSize -= 2;
    AkUInt8 bFlag1 = *in_pData++; in_ulDataSize -= 1;
    AkUInt8 bFlag2 = *in_pData++; in_ulDataSize -= 1;
    AkUInt8 bFlag3 = *in_pData++; in_ulDataSize -= 1;
    AkUInt8 bFlag4 = *in_pData++; in_ulDataSize -= 1;

    eResult = SetModeAndCreate((char)bMode);
    if (eResult == 1) {
        m_uDC = uDC;
        m_uD8 = uD8;
        m_uE0 = uE0;
        m_uD4 = uD4;

        ReleaseAllChunksAndBuffers();
        m_bfLow = bLow;
        ReleaseAllChunksAndBuffers();
        m_bfMid = bMid;
        ReleaseAllChunksAndBuffers();
        m_bBit1 = (bFlag1 != 0);
        ReleaseAllChunksAndBuffers();
        m_bBit2 = (bFlag2 != 0);
        m_bBit3 = (bFlag3 != 0);
        ReleaseAllChunksAndBuffers();
        m_bBit4 = (bFlag4 != 0);
        ReleaseAllChunksAndBuffers();

        AkUInt32 numChildren = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
        if (numChildren != 0) {
            eResult = m_children.Reserve(numChildren);
            if (eResult != 1) {
                return eResult;
            }
            for (AkUInt32 i = 0; i < numChildren; ++i) {
                AkUInt32 childId = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
                eResult = AddChild(childId);
                if (eResult != 1) {
                    goto done;
                }
            }
        }

        AkUInt32 numParams = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
        for (AkUInt32 i = 0; i < numParams; ++i) {
            AkUInt32 paramId = *(AkUInt32*)in_pData; in_pData += 4; in_ulDataSize -= 4;
            AkUInt8 paramVal = *in_pData++; in_ulDataSize -= 1;
            if ((char)paramVal != '2') {
                m_bBit0 = 1;
            }
            if (m_bfMode != 1 && m_pSub->HasParam(paramId)) {
                eResult = 0x23;
            } else {
                eResult = m_pSub->SetParam(paramId, (char)paramVal);
                if (eResult == 1) {
                    ReleaseAllChunksAndBuffers();
                }
            }
            if (eResult == 0x0f) {
                eResult = 1;
            } else if (eResult != 1) {
                break;
            }
        }
    }

done:
    if (in_ulDataSize != 0 && eResult == 1) {
        eResult = 2;
    }
    return eResult;
}
