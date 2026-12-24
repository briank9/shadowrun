// STATUS: MATCH
// DOES: [Audio] Finds the next sound of a continuously playing instance: walks the list of open containers, asks the last one for its next item, and stores its id, history entry, transition mode and transition time.
// NAME: Wwise::ContinuousPBI_PrepareNextToPlay
// FUNCTION: 009be600
// COMPILER: 1310
// FLAGS: /O2 /Gy

#define V10(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3(); virtual void v##n##_4(); virtual void v##n##_5(); virtual void v##n##_6(); virtual void v##n##_7(); virtual void v##n##_8(); virtual void v##n##_9();

struct CAkNode {
    unsigned long pad0;
    unsigned long pad1;
    unsigned long m_uId; // +0x0c
    virtual void v0();
    virtual void v1();
    virtual void Release();
};

struct CAkRanSeqCntr {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    virtual void v80();
    virtual void v81();
    virtual CAkNode* GetNextToPlay(void* pGameObj, unsigned long& out_rLoop, void*& io_rpInfo, unsigned long& io_rLoopInfo);
    int GetTransitionMode();
    unsigned long ComputeTransitionTime();
};

struct CAkContinueListItem {
    CAkRanSeqCntr* m_pContainer;  // +0x00
    void* m_pContainerInfo;       // +0x04
    unsigned long m_loopingInfo;  // +0x08
    struct MultiPlayNode* m_pMulti;   // +0x0c
    unsigned long m_uAltId;       // +0x10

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
};

struct CAkContinuationList {
    long m_lRefCount;             // +0x00
    AkArrayItems m_listItems;     // +0x04

    void AddRef();
    void Release();
};

struct AkSmartPtr {
    CAkContinuationList* m_pT;

    void Assign(CAkContinuationList* in_pT) {
        if (in_pT) in_pT->AddRef();
        if (m_pT) m_pT->Release();
        m_pT = in_pT;
    }
};

struct PlayHistory {
    unsigned long arraySize;       // +0x00
    unsigned char HistArray[32];   // +0x04
    void RemoveLast() { --arraySize; }
};

struct MultiPlayNode { CAkContinuationList* RefList_ReleaseItem(unsigned long id); };

struct CAkContinuousPBI {
    unsigned char pad0[0x80];
    void* m_pGameObj;              // +0x80
    unsigned char pad1[0xc4];
    AkSmartPtr m_spContList;       // +0x148
    PlayHistory m_PlayHistory;     // +0x14c
    bool m_IsContinuous[32]; // +0x170
    unsigned long m_uTransTime;    // +0x190
    unsigned long m_uNextNodeId;   // +0x194
    int m_eTransitionMode : 4;     // +0x198
    unsigned char m_uFlags;        // +0x19c

    void Lock();
    void Unlock();

    void PrepareNextToPlay(bool in_bIsPreliminary);
};

void CAkContinuousPBI::PrepareNextToPlay(bool in_bIsPreliminary) {
    Lock();
    if (!(m_uFlags & 4) && m_spContList.m_pT != 0) {
        while (!m_spContList.m_pT->m_listItems.IsEmpty()) {
            CAkContinueListItem& item = m_spContList.m_pT->m_listItems.Last();
            if (item.m_pMulti == 0) {
                unsigned long uHistory = 0;
                CAkNode* pNode = item.m_pContainer->GetNextToPlay(m_pGameObj, uHistory, item.m_pContainerInfo, item.m_loopingInfo);
                if (pNode) {
                    m_PlayHistory.HistArray[m_PlayHistory.arraySize - 1] = (unsigned char)uHistory;
                    m_uNextNodeId = pNode->m_uId;
                    m_eTransitionMode = item.m_pContainer->GetTransitionMode();
                    if (m_eTransitionMode == 1 || m_eTransitionMode == 2 || m_eTransitionMode == 4) {
                        m_uTransTime = item.m_pContainer->ComputeTransitionTime();
                    } else {
                        m_uTransTime = 0;
                    }
                    m_uFlags |= 4;
                    pNode->Release();
                    Unlock();
                    return;
                }
                m_PlayHistory.RemoveLast();
                while (m_PlayHistory.arraySize && !m_IsContinuous[m_PlayHistory.arraySize - 1]) m_PlayHistory.RemoveLast();
                m_spContList.m_pT->m_listItems.RemoveLast();
            } else {
                if (in_bIsPreliminary) {
                    Unlock();
                    return;
                }
                CAkContinuationList* pNext = item.m_pMulti->RefList_ReleaseItem(item.m_uAltId);
                if (pNext) {
                    pNext->AddRef();
                }
                m_spContList.m_pT->m_listItems.RemoveLast();
                if (!pNext) {
                    break;
                }
                m_spContList.Assign(pNext);
                pNext->Release();
            }
        }
        if (m_spContList.m_pT != 0) {
            m_spContList.Assign(0);
        }
    }
    m_uFlags |= 4;
    Unlock();
}
