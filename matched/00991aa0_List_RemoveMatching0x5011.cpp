// STATUS: MATCH
// FUNCTION: 00991aa0
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct EvtInfo {
    unsigned char pad0[0x10];
    unsigned long m_u10;
    unsigned long m_uType;

    unsigned long Id() { return m_u10; }

    bool Ctx_ProcessPendingCallbacks(void* pArg1, void* pOwner, void* pEvt);
};

struct EvtObj {
    unsigned char pad0[8];
    EvtInfo* m_pInfo;
    unsigned char padc[0x1c];
    unsigned long m_u28;
    unsigned char pad2c[8];
    void* m_pOwner;

    void* Owner() { return m_pOwner; }
};

struct ListNode {
    ListNode* m_pNext;
    unsigned long m_4;
    EvtObj* m_pEvt;
};

struct Iter {
    ListNode* m_pCur;
    ListNode* m_pPrev;

    Iter() : m_pCur(0), m_pPrev(0) {}
    Iter(ListNode* c, ListNode* p) : m_pCur(c), m_pPrev(p) {}
    Iter& operator++() {
        ListNode* p = m_pCur;
        m_pCur = p->m_pNext;
        m_pPrev = p;
        return *this;
    }
};

struct EvtList {
    ListNode* m_pHead;
};

struct Registry {
    void Registry_UnregisterEntry(unsigned long u28);
};

extern Registry* g_pRegistry; // 0x195ae54

struct EvtMgr {
    unsigned char pad0[0x38];
    EvtList m_list38;
    unsigned char pad3c[0x1c];
    EvtList m_list58;

    bool Set_ContainsEntry(void* pArg1, unsigned long u10);
    void Event_DispatchWithArgs(EvtObj* pEvt, int nCode, char bFlag);
    Iter Sound_RemoveAndFreeNode(EvtObj* pEvt, EvtList* pList, ListNode* pCur, ListNode* pPrev);
    int List_RemoveMatching0x5011(void* pArg1, void* pArg2);
};

int EvtMgr::List_RemoveMatching0x5011(void* pArg1, void* pArg2) {
    Iter it(m_list38.m_pHead, 0);
    while (it.m_pCur) {
        EvtObj* pEvt = it.m_pCur->m_pEvt;
        EvtInfo* pInfo = pEvt->m_pInfo;
        if ((!pArg1 || Set_ContainsEntry(pArg1, pInfo->Id())) &&
            (!pArg2 || pEvt->m_pOwner == pArg2) &&
            pInfo->m_uType == 0x5011 &&
            pEvt->m_pInfo->Ctx_ProcessPendingCallbacks(pArg1, pEvt->Owner(), pEvt)) {
            Event_DispatchWithArgs(pEvt, 0xd, 0);
            g_pRegistry->Registry_UnregisterEntry(pEvt->m_u28);
            it = Sound_RemoveAndFreeNode(pEvt, &m_list38, it.m_pCur, it.m_pPrev);
        } else {
            ++it;
        }
    }

    it = Iter(m_list58.m_pHead, 0);
    while (it.m_pCur) {
        EvtObj* pEvt = it.m_pCur->m_pEvt;
        EvtInfo* pInfo = pEvt->m_pInfo;
        if ((!pArg1 || Set_ContainsEntry(pArg1, pInfo->Id())) &&
            (!pArg2 || pEvt->m_pOwner == pArg2) &&
            pInfo->m_uType == 0x5011 &&
            pEvt->m_pInfo->Ctx_ProcessPendingCallbacks(pArg1, pEvt->Owner(), pEvt)) {
            Event_DispatchWithArgs(pEvt, 0xd, 1);
            g_pRegistry->Registry_UnregisterEntry(pEvt->m_u28);
            it = Sound_RemoveAndFreeNode(pEvt, &m_list58, it.m_pCur, it.m_pPrev);
        } else {
            ++it;
        }
    }

    return 1;
}
// DOES: [Audio] Goes through the two lists of delayed sound actions and drops the play-and-continue actions that belong to the given sound object and game object, after telling the listeners.
