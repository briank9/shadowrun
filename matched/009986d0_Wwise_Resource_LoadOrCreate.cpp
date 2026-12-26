// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009986d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Loads a mixer bus from a sound bank; forgets the old main bus first when none was loaded yet.
// NAME: Wwise::BankMgr_LoadBus

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct TargetObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();

    static TargetObj* __cdecl Create(unsigned int in_uId);
    int SetInitialValues(void* in_pData, unsigned int in_uSize);
};

struct TargetIndex {
    TargetObj* GetPtrAndAddRef(unsigned int in_uId);
};

struct AudioLibIndex {
    unsigned char pad00[0x04];
    TargetIndex m_idx04;
};

struct BankReader {
    void* GetData(unsigned int in_uSize);
    void ReleaseData();
};

struct BankMsg {
    unsigned int u00;
    unsigned int uSize04;
};

extern AudioLibIndex* g_pAudioLib;
extern unsigned char g_cs[0x18];
extern unsigned int g_195af50;
extern unsigned int g_195af54;

struct BankMgr {
    unsigned char pad00[0x1c];
    BankReader m_reader1c;
    unsigned char pad1d[0xf0];
    bool m_b10d;

    void RegisterTarget(void* in_pArg2, TargetObj* in_pTarget);
    int Resource_LoadOrCreate(BankMsg* in_pMsg, void* in_pArg2);
};

int BankMgr::Resource_LoadOrCreate(BankMsg* in_pMsg, void* in_pArg2) {
    int eRes = 1;
    unsigned int* pData = (unsigned int*)m_reader1c.GetData(in_pMsg->uSize04);
    if (!pData) {
        return 2;
    }

    unsigned int uId = *pData;
    TargetObj* pTarget = g_pAudioLib->m_idx04.GetPtrAndAddRef(uId);
    if (!pTarget) {
        if (!m_b10d) {
            g_195af50 = 0;
            g_195af54 = 0;
        }
        pTarget = TargetObj::Create(uId);
        if (!pTarget) {
            eRes = 2;
        } else {
            EnterCriticalSection(g_cs);
            eRes = pTarget->SetInitialValues(pData, in_pMsg->uSize04);
            if (eRes != 1) {
                pTarget->Vf08();
            }
            LeaveCriticalSection(g_cs);
        }
    }

    if (eRes == 1) {
        RegisterTarget(in_pArg2, pTarget);
        m_b10d = true;
    }

    m_reader1c.ReleaseData();
    return eRes;
}
