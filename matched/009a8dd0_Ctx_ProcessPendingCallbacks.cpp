// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] For a waiting action: leaves all open containers that lie inside the stopped sound object and looks for a next sound outside of it; returns whether there is something left to play.
// NAME: Wwise::PlayAndContinue_SkipContainer
// FUNCTION: 009a8dd0

#define V10(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3(); virtual void v##n##_4(); virtual void v##n##_5(); virtual void v##n##_6(); virtual void v##n##_7(); virtual void v##n##_8(); virtual void v##n##_9();

struct PlayHistory {
    unsigned long arraySize;       // +0x00
    unsigned char HistArray[32];   // +0x04
    unsigned long Dec() { return --arraySize; }
    void RemoveLast() { --arraySize; }
};

struct CustomParam {
    unsigned long a, b, c, d;
};

struct GameObj {
    unsigned char pad[0xd0];
    unsigned long m_uId;           // +0xd0
};

struct SubObj {
    unsigned char pad[0x0c];
    unsigned long m_uId;           // +0x0c
};

struct PlayParams {
    unsigned char pad0[0x08];
    SubObj* m_pSubObj;             // +0x08
    unsigned char pad1[0x0c];
    CustomParam m_custom;          // +0x18
    unsigned long m_uEventId;      // +0x28
};

struct CAkNode {
    unsigned long pad0;
    unsigned long pad1;
    unsigned long m_uId;           // +0x0c
    virtual void v0();
    virtual void v1();
    virtual void Release();
};

struct CAkRanSeqCntr {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    virtual void v80();
    virtual void v81();
    virtual CAkNode* GetNextToPlay(GameObj* pGameObj, unsigned long& out_rLoop, void*& io_rpInfo, unsigned long& io_rLoopInfo);
    bool FindContainingKeyUpwards(unsigned long uKey, int flag);
};

struct CAkContinueListItem {
    CAkRanSeqCntr* m_pContainer;   // +0x00
    void* m_pContainerInfo;        // +0x04
    unsigned long m_loopingInfo;   // +0x08
    unsigned long m_uMultiPlay;    // +0x0c
    unsigned long m_uAltId;        // +0x10

    ~CAkContinueListItem();
};

struct AkArrayItems {
    unsigned long m_pad;
    CAkContinueListItem* m_pFirst; // +0x04
    CAkContinueListItem* m_pLast;  // +0x08

    bool IsEmpty() { return m_pLast == m_pFirst; }
    CAkContinueListItem& Last() { return *(m_pLast - 1); }
    void RemoveLast() {
        (m_pLast - 1)->~CAkContinueListItem();
        --m_pLast;
    }
    void RemoveAll() {
        CAkContinueListItem* p = m_pFirst;
        CAkContinueListItem* e = m_pLast;
        for (; p != e; ++p) {
            p->~CAkContinueListItem();
        }
        m_pLast = m_pFirst;
    }
    long Length() {
        return (long)(m_pLast - m_pFirst);
    }
};

struct CAkContinuationList {
    long m_lRefCount;              // +0x00
    AkArrayItems m_listItems;      // +0x04

    void Release();
};

__forceinline void SafeRelease(CAkContinuationList*& p) { if (p) p->Release(); p = 0; }

void __cdecl Event_AllocQueueAndSignal(
    unsigned long uEventId,
    unsigned long uGameObjId,
    CustomParam custom,
    int eReason,
    PlayHistory hist,
    unsigned long uSubId,
    unsigned long zero
);

struct CAkCtx {
    unsigned char pad0[0x10];
    unsigned long m_uNextId;       // +0x10
    unsigned char pad1[0x34];
    CAkContinuationList* m_pContList; // +0x48
    PlayHistory m_PlayHistory;     // +0x4c
    unsigned char m_IsContinuous[32]; // +0x70
    unsigned char pad2[0x10];
    bool m_bMonitor;               // +0xa0

    bool IsCont(unsigned long i) { return m_IsContinuous[i] != 0; }
    bool ProcessPendingCallbacks(unsigned long in_ulKey, GameObj* in_pGameObj, PlayParams* in_pParams);
};

bool CAkCtx::ProcessPendingCallbacks(unsigned long in_ulKey, GameObj* in_pGameObj, PlayParams* in_pParams) {
    if (m_pContList != 0) {
        while (!m_pContList->m_listItems.IsEmpty()) {
            CAkContinueListItem& item = m_pContList->m_listItems.Last();
            if (item.m_uMultiPlay == 0) {
                if (item.m_pContainer->FindContainingKeyUpwards(in_ulKey, 0)) {
                    m_PlayHistory.RemoveLast();
                    while (m_PlayHistory.arraySize && !m_IsContinuous[m_PlayHistory.arraySize - 1]) m_PlayHistory.RemoveLast();
                    m_pContList->m_listItems.RemoveLast();
                } else {
                    unsigned long uHistory = 0;
                    CAkNode* pNode = item.m_pContainer->GetNextToPlay(in_pGameObj, uHistory, item.m_pContainerInfo, item.m_loopingInfo);
                    if (pNode) {
                        if (m_bMonitor) {
                            Event_AllocQueueAndSignal(in_pParams->m_uEventId, in_pGameObj->m_uId, in_pParams->m_custom, 0xc, m_PlayHistory, in_pParams->m_pSubObj->m_uId, 0);
                        }
                        m_PlayHistory.HistArray[m_PlayHistory.arraySize - 1] = (unsigned char)uHistory;
                        m_uNextId = pNode->m_uId;
                        if (m_bMonitor) {
                            Event_AllocQueueAndSignal(in_pParams->m_uEventId, in_pGameObj->m_uId, in_pParams->m_custom, 0xb, m_PlayHistory, in_pParams->m_pSubObj->m_uId, 0);
                        }
                        pNode->Release();
                        return false;
                    }
                    break;
                }
            } else {
                m_pContList->m_listItems.RemoveAll();
            }
        }
        if (m_pContList->m_listItems.Length() == 0) {
            SafeRelease(m_pContList);
        }
    }
    return true;
}
