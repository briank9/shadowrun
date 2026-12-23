// STATUS: 77.0% CAkParameterNodeBase::SetNodeBaseParams; left: bitfield bits 2/3 RMW (orig one combined RMW, old byte in al, bits in cl) - J_ knob splits it into two xor RMWs; Release vtable reg in 2nd block
// TARGET: 0x009bb160
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Net_DeserializeMessageHeader
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0x009bb160

enum AKRESULT { AK_Success = 1, AK_Fail = 2 };

template <typename T>
inline T ReadBankData(unsigned char*& io_rpData, unsigned long& io_rulDataSize) {
    T val = *(T*)io_rpData;
    io_rpData += sizeof(T);
    io_rulDataSize -= sizeof(T);
    return val;
}

struct CAkParameterNodeBase;

struct CAkBus {
    virtual void m00();
    virtual void m04();
    virtual void Release(); // 0x08
    virtual void m0c();
    virtual void m10();
    virtual void m14();
    virtual void m18();
    virtual void m1c();
    virtual void m20();
    virtual void m24();
    virtual void m28();
    virtual void m2c();
    virtual void m30();
    virtual void m34();
    virtual void m38();
    virtual void m3c();
    virtual void m40();
    virtual void m44();
    virtual void m48();
    virtual void m4c();
    virtual void m50();
    virtual void m54();
    virtual AKRESULT AddChild(unsigned long id); // 0x58
};

struct CAkIndexItem {
    CAkBus* GetPtrAndAddRef(unsigned long id); // 0x98ca80
};

struct CAkAudioLibIndex {
    unsigned char pad00[4];
    CAkIndexItem m_idxAudioNode; // 0x04
};

extern CAkAudioLibIndex* g_pIndex; // 0x195ae2c

#pragma pack(push, 1)
struct AkRTPCParam {
    unsigned long id;
    unsigned char bIsRTPC;
    unsigned long value;
};
#pragma pack(pop)

struct CAkParameterNodeBase {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac();
    virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc();
    virtual void v0d0();
    virtual AKRESULT SetStateGroup(unsigned long id); // 0xd4
    virtual AKRESULT SetRTPC(unsigned long value, unsigned long id); // 0xd8
    virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108();
    virtual AKRESULT SetInitialParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize); // 0x10c
    virtual AKRESULT SetInitialFxParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize, bool in_bPartialLoadOnly); // 0x110
    virtual AKRESULT SetAuxParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize); // 0x114
    virtual AKRESULT SetPositioningParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize); // 0x118

    AKRESULT ReadStateChunk(unsigned char*& io_rpData, unsigned long& io_rulDataSize); // 0x9ba9a0
    AKRESULT SetNodeBaseParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize, bool in_bPartialLoadOnly);

    unsigned char pad04[8];
    unsigned long m_ulID; // 0x0c
    unsigned char pad10[0x4a];
    unsigned char m_ucPriority; // 0x5a
    unsigned char m_ucMaxNum; // 0x5b
    unsigned char m_b0 : 1;
    unsigned char m_b1 : 1;
    unsigned char m_bIsGlobalLimit : 1; // bit 2
    unsigned char m_bPriorityOverride : 1; // bit 3
};

AKRESULT CAkParameterNodeBase::SetNodeBaseParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize, bool in_bPartialLoadOnly) {
    AKRESULT eResult = SetInitialFxParams(io_rpData, io_rulDataSize, in_bPartialLoadOnly);
    if (eResult != AK_Success || in_bPartialLoadOnly)
        return eResult;

    unsigned long OverrideBusId = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
    if (OverrideBusId) {
        CAkBus* pBus = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(OverrideBusId);
        if (pBus) {
            eResult = pBus->AddChild(J_(m_ulID));
            if (eResult != AK_Success)
                return eResult;
            pBus->Release();
        }
    }

    unsigned long DirectParentID = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
    if (DirectParentID != (unsigned long)-1) {
        CAkBus* pParent = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(DirectParentID);
        if (pParent) {
            eResult = pParent->AddChild(m_ulID);
            if (eResult != AK_Success)
                return eResult;
            pParent->Release();
        }
    }

    unsigned char ucPriority = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);
    char bPriorityOverride = ReadBankData<char>(io_rpData, io_rulDataSize);
    char bIsGlobalLimit = ReadBankData<char>(io_rpData, io_rulDataSize);
    unsigned char ucMaxNum = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);

    m_bPriorityOverride = bPriorityOverride != 0;
    m_bIsGlobalLimit = J_(bIsGlobalLimit != 0);
    m_ucPriority = ucPriority;
    PIN_(m_ucMaxNum) = ucMaxNum;

    eResult = SetInitialParams(io_rpData, io_rulDataSize);
    if (eResult != AK_Success)
        return eResult;
    eResult = SetAuxParams(io_rpData, io_rulDataSize);
    if (eResult != AK_Success)
        return eResult;
    eResult = SetPositioningParams(io_rpData, io_rulDataSize);
    if (eResult != AK_Success)
        return eResult;

    unsigned long ulNumRTPC = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
    for (unsigned long i = 0; i < ulNumRTPC; ++i) {
        AkRTPCParam p = ReadBankData<AkRTPCParam>(io_rpData, io_rulDataSize);
        if (p.bIsRTPC)
            eResult = SetRTPC(p.value, p.id);
        else
            eResult = SetStateGroup(p.id);
        if (eResult != AK_Success)
            return eResult;
    }

    eResult = ReadStateChunk(io_rpData, io_rulDataSize);
    return eResult;
}
