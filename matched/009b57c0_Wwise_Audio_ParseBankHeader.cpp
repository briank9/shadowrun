// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a mixer bus from a sound bank: its parent, volumes, limits, the buses that it lowers while it plays and the times for that.
// NAME: Wwise::Bus_SetInitialValues

template <typename T, typename D>
__forceinline void ReadTo(D& d, unsigned char*& rpData, unsigned long& rulSize) {
    d = *(T*)rpData;
    rpData += sizeof(T);
    rulSize -= sizeof(T);
}

template <typename T>
__forceinline T ReadBankData(unsigned char*& rpData, unsigned long& rulSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    rulSize -= sizeof(T);
    return val;
}

#pragma pack(push, 1)
struct RTPCInit {
    unsigned long ulID;
    unsigned char bFlag;
    unsigned long ulValue;
};
#pragma pack(pop)

struct ParentNode {
    virtual void vf00();
    virtual void vf04();
    virtual void Release();
    virtual void vf0c(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1c(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2c(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3c(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4c(); virtual void vf50(); virtual void vf54();
    virtual int AddChild(unsigned long ulChildID);
};

struct NodeIndex {
    ParentNode* GetPtrAndAddRef(unsigned long ulID);
};

struct IndexMgr {
    int pad00;
    NodeIndex m_idx;
};
extern IndexMgr* g_pIndex;

struct Sound {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8c();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9c();
    virtual void vfa0(); virtual void vfa4(); virtual void vfa8(); virtual void vfac();
    virtual void SetLoop(unsigned long ulLoop); // b0
    virtual void vfb4(); virtual void vfb8(); virtual void vfbc();
    virtual void vfc0(); virtual void vfc4(); virtual void vfc8(); virtual void vfcc();
    virtual void vfd0();
    virtual int SetParamA(unsigned long a); // d4
    virtual int SetParamB(unsigned long a, unsigned long b); // d8
    virtual void vfdc(); virtual void vfe0(); virtual void vfe4(); virtual void vfe8();
    virtual void vfec(); virtual void vff0(); virtual void vff4(); virtual void vff8();
    virtual void vffc(); virtual void vf100(); virtual void vf104(); virtual void vf108();
    virtual void SetNodeBaseParams(unsigned char*& rpData, unsigned long& rulSize); // 10c
    virtual int SetExtra(unsigned char*& rpData, unsigned long& rulSize, bool bPartial); // 110

    unsigned char pad04[0x08];
    unsigned long m_key;
    unsigned char pad10[0x60];
    long m_duration;

    int AddChildEntry(unsigned long a, unsigned long b, unsigned long c, unsigned long d, unsigned long e);
    int ReadCommandBlocks(unsigned char*& rpData, unsigned long& rulSize);
    int ParseBankHeader(unsigned char* in_pData, unsigned long in_ulDataSize);
};

// FUNCTION: 009b57c0
int Sound::ParseBankHeader(unsigned char* in_pData, unsigned long in_ulDataSize) {
    int eResult;
    unsigned long ulNum;
    ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    unsigned long ulParentID = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    if (ulParentID) {
        ParentNode* pParent = g_pIndex->m_idx.GetPtrAndAddRef(ulParentID);
        if (pParent) {
            unsigned long k = m_key;
            eResult = pParent->AddChild(k);
            pParent->Release();
            if (eResult != 1) goto done;
        }
    }
    SetNodeBaseParams(in_pData, in_ulDataSize);
    SetLoop(ReadBankData<unsigned long>(in_pData, in_ulDataSize));
    {
        long lDur = ReadBankData<long>(in_pData, in_ulDataSize);
        m_duration = (long)(((__int64)lDur * 48000) / 1000);
    }
    {
        ulNum = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
        for (unsigned long i = 0; i < ulNum; ++i) {
            unsigned long a = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            volatile unsigned long b; ReadTo<unsigned long>(b, in_pData, in_ulDataSize);
            unsigned long c = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            unsigned long d = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            unsigned char e = ReadBankData<unsigned char>(in_pData, in_ulDataSize);
            eResult = AddChildEntry(a, b, c, d, e);
            if (eResult != 1) goto done;
        }
    }
    eResult = SetExtra(in_pData, in_ulDataSize, false);
    if (eResult != 1) goto done;
    eResult = ReadCommandBlocks(in_pData, in_ulDataSize);
    if (eResult != 1) goto done;
    {
        ulNum = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
        for (unsigned long i = 0; i < ulNum; ++i) {
            RTPCInit r = ReadBankData<RTPCInit>(in_pData, in_ulDataSize);
            if (r.bFlag)
                eResult = SetParamB(r.ulValue, r.ulID);
            else
                eResult = SetParamA(r.ulID);
            if (eResult != 1) break;
        }
    }
done:
    if (in_ulDataSize != 0 && eResult == 1) {
        eResult = 2;
    }
    return eResult;
}
