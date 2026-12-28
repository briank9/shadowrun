// STATUS: MATCH
// FUNCTION: 009bec80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends a playing instance with others behind it: when a next sound is planned, an action for it is made and put into the queue at the right time; then all references are given up.
// NAME: Wwise::ContinuousPBI_dtor

extern long g_DefaultPoolId;
extern void* AkAlloc(unsigned long uSize, long lPoolId);
inline void* operator new(unsigned int, void* p) { return p; }

struct CAkContinuationList {
    void Release();
};

struct CAkContListPtr {
    CAkContinuationList* m_pT;

    ~CAkContListPtr() {
        if (m_pT != 0) {
            m_pT->Release();
            m_pT = 0;
        }
    }
    __forceinline void Release() {
        if (m_pT != 0) {
            m_pT->Release();
        }
        m_pT = 0;
    }
};

struct AkPlayParams {
    unsigned long d[6];
};

struct CAkAudioNode {
    virtual void v0();
    virtual void v1();
    virtual void Release(); // +0x08
    unsigned long pad4;
    unsigned long pad8;
    unsigned long m_key;    // +0x0c
};

struct AkAudioNodeIndex {
    unsigned long pad;
    CAkAudioNode* GetPtrAndAddRef(unsigned long ulID);
};

struct AkIndex {
    unsigned long pad;
    AkAudioNodeIndex m_idxAudioNode; // +0x04
};

extern AkIndex* g_pIndex;

struct CAkActionPlayAndContinue;

struct AkPendingAction {
    unsigned long pad0;
    unsigned long pad4;
    CAkActionPlayAndContinue* pAction; // +0x08
    unsigned long padc[3];
    AkPlayParams params;               // +0x18 (24 bytes -> 0x30)
    unsigned long pad30[2];            // total 0x38

    AkPendingAction(void* pGameObj);
};

struct CAkActionPlayAndContinue {
    virtual void v0();
    virtual void v1();
    virtual void Release();                                   // +0x08
    virtual void v3();
    virtual void v4();
    virtual void SetElementID(unsigned long ulID);            // +0x14
    virtual void SetTransitionTime(unsigned long t, unsigned long a, unsigned long b); // +0x18

    unsigned char pad4[0xa4];
    unsigned long m_pInstigator;                              // +0xa8

    static CAkActionPlayAndContinue* Create(unsigned long eType, unsigned long ulID, CAkContListPtr* pContList);
    void SetHistory(void* pHistory);
    void SetPauseCount(unsigned long ulPauseCount, bool bFlag, AkPendingAction* pPending);
    void SetDelay(unsigned long lDelay, bool bFlag, AkPendingAction* pPending);
    void SetPathInfo(void* pPathInfo);
    void SetFadeBack(bool bFlag);
    void SetStartTime(unsigned long lStartTime);
};

extern unsigned long GetTransitionDelay(unsigned long ulTime);

struct CAkAudioMgr {
    void RemovePausedPendingAction(void* pPBI);
    void EnqueueOrExecuteAction(AkPendingAction* pPending);
    void PausePending(AkPendingAction* pPending);
};

extern CAkAudioMgr* g_pAudioMgr;

struct Base0 { virtual void v0(); };
struct Base1 { virtual void v1(); };
struct Base2 { virtual void v2(); };

class CAkPBI : public Base0, public Base1, public Base2 {
public:
    unsigned char pad0c[0x2c];
    AkPlayParams m_Params;         // +0x38 (24 bytes -> 0x50)
    unsigned long m_ulPauseCount;  // +0x50
    unsigned long m_lDelay;        // +0x54
    unsigned char m_bFlag0 : 1;    // +0x58 bit 0
    unsigned char m_bFlag1 : 1;    // +0x58 bit 1
    unsigned char pad59[3];
    unsigned long m_lStartTime;    // +0x5c
    unsigned char pad60[0x20];
    void* m_pGameObj;              // +0x80
    unsigned char pad84[0x28];
    unsigned char m_uFlags;        // +0xac
    unsigned char padad[0x23];
    unsigned long m_pInstigator;   // +0xd0
    unsigned char padd4[0x3c];
    unsigned long m_PathInfo;      // +0x110
    unsigned char pad114[0x34];

    ~CAkPBI();
};

class CAkContinuousPBI : public CAkPBI {
public:
    CAkContListPtr m_spContList;       // +0x148
    unsigned long m_PlayHistory;       // +0x14c
    unsigned char pad150[0x40];
    unsigned long m_ulNextTransTime;   // +0x190
    unsigned long m_ulNextElementToPlay; // +0x194
    int m_eTransitionMode : 4;         // +0x198
    unsigned char m_bFadeBack : 1;     // +0x19c

    void Lock();
    void Unlock();
    void Clear();
    void SetTransition(unsigned long uVal);
    void Notify(unsigned long uCode);

    ~CAkContinuousPBI();
};

CAkContinuousPBI::~CAkContinuousPBI() {
    Lock();
    Clear();
    SetTransition(0);

    if (m_ulNextElementToPlay == 0 && g_pAudioMgr != 0) {
        g_pAudioMgr->RemovePausedPendingAction(this);
    }

    if (m_ulNextElementToPlay != 0 && !(m_uFlags & 0x20)) {
        CAkAudioNode* pNextNode = g_pIndex->m_idxAudioNode.GetPtrAndAddRef(m_ulNextElementToPlay);
        if (pNextNode != 0) {
            CAkActionPlayAndContinue* pAction = CAkActionPlayAndContinue::Create(0x5011, 0, &m_spContList);
            if (pAction != 0) {
                m_spContList.Release();
                pAction->m_pInstigator = m_pInstigator;
                pAction->SetHistory(&m_PlayHistory);
                pAction->SetElementID(pNextNode->m_key);

                void* pMem = AkAlloc(sizeof(AkPendingAction), g_DefaultPoolId);
                if (pMem != 0) {
                    AkPendingAction* pPending = new (pMem) AkPendingAction(m_pGameObj);
                    if (pPending != 0) {
                        pAction->SetPauseCount(m_ulPauseCount, m_bFlag0 != 0, pPending);
                        pAction->SetDelay(m_lDelay, m_bFlag1 != 0, pPending);
                        pAction->SetPathInfo(&m_PathInfo);

                        if (m_uFlags & 0x40) {
                            pAction->SetFadeBack(m_bFadeBack != 0);
                            pAction->SetTransitionTime(0x400, 0, 0);
                        }

                        if (m_eTransitionMode == 2) {
                            pAction->SetTransitionTime(GetTransitionDelay(m_ulNextTransTime), 0, 0);
                        } else if (m_eTransitionMode == 3) {
                            pAction->SetStartTime(m_lStartTime);
                        }

                        pPending->pAction = pAction;
                        pPending->params = m_Params;
                        g_pAudioMgr->EnqueueOrExecuteAction(pPending);

                        if (m_ulNextTransTime != 0 && m_pInstigator != 0 && m_lDelay == 0) {
                            g_pAudioMgr->PausePending(pPending);
                        }
                    }
                }
                pAction->Release();
            } else {
                if (m_spContList.m_pT != 0) {
                    m_spContList.Release();
                }
            }

            if (m_uFlags & 0x08) {
                m_uFlags |= 0x10;
            }
            pNextNode->Release();
        } else {
            if (m_spContList.m_pT != 0) {
                m_spContList.Release();
            }
        }
    } else {
        if (m_spContList.m_pT != 0) {
            m_spContList.Release();
        }
    }

    if ((m_uFlags & 0x08) && (m_uFlags & 0x10)) {
        Lock();
        Notify(7);
        Unlock();
        m_uFlags &= ~0x08;
    }

    Unlock();
}
