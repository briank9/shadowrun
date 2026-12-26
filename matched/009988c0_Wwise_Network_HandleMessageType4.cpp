// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009988c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Loads a sound event from a sound bank: uses the existing one with the same number, or creates it, reads its settings and enters it into the index of events.
// NAME: Wwise::BankMgr_LoadEvent

struct CRITICAL_SECTION {
    unsigned char pad[0x18];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

extern CRITICAL_SECTION g_cs;

struct MsgHeader {
    unsigned int u00;
    unsigned int uSize04;
};

struct ItemData {
    unsigned int uId00;
};

struct TargetObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();

    int SetInitialValues(ItemData* in_pData, unsigned int in_uSize);
    void AddToIndex();
};

struct TargetIndex {
    TargetObj* GetPtrAndAddRef(unsigned int in_uId);
};

struct AudioLib {
    unsigned char pad00[0x134];
    TargetIndex m_idx134;
};

extern AudioLib* g_pAudioLib;
extern TargetObj* __cdecl CreateTarget(unsigned int in_uId);

struct BankReader {
    ItemData* GetData(unsigned int in_uSize);
    void ReleaseData();
};

struct BankMgr {
    unsigned char pad00[0x1C];
    BankReader m_reader1c;

    void RegisterTarget(void* in_pArg2, TargetObj* in_pTarget);
    int Network_HandleMessageType4(MsgHeader* in_pMsg, void* in_pArg2);
};

int BankMgr::Network_HandleMessageType4(MsgHeader* in_pMsg, void* in_pArg2) {
    int eRes = 1;
    ItemData* pData = m_reader1c.GetData(in_pMsg->uSize04);
    if (!pData) {
        return 2;
    }
    unsigned int uId = pData->uId00;
    TargetObj* pTarget = g_pAudioLib->m_idx134.GetPtrAndAddRef(uId);
    if (!pTarget) {
        pTarget = CreateTarget(uId);
        if (!pTarget) {
            eRes = 2;
        } else {
            EnterCriticalSection(&g_cs);
            eRes = pTarget->SetInitialValues(pData, in_pMsg->uSize04);
            if (eRes != 1) {
                pTarget->Vf08();
            } else {
                pTarget->AddToIndex();
            }
            LeaveCriticalSection(&g_cs);
        }
    }
    if (eRes == 1) {
        RegisterTarget(in_pArg2, pTarget);
    }
    m_reader1c.ReleaseData();
    return eRes;
}
