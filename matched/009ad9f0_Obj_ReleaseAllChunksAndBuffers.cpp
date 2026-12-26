// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Forgets what a random or sequence container has played: gives up the records of all game objects and the common one, removes its waiting actions and stops it.
// NAME: Wwise::RanSeqCntr_ResetPlayState
// FUNCTION: 009ad9f0

struct RefObj {
    virtual void vfn0();
    virtual void Release();
};

struct ListNode {
    ListNode* pNext;
    int pad04;
    RefObj* pItem;
};

struct ListHead {
    ListNode* m_pFirst;
    void RemoveAll();
};

struct MgrObj {
    void Fn1(unsigned int id);
    void Fn2(unsigned int id);
};

extern MgrObj* g_pMgr;

struct HostObj {
    char pad00[0xc];
    unsigned int m_id;
    char pad10[0xa0];
    ListHead m_list;
    char padb4[0x1c];
    RefObj* m_pObj;
    char padd4[0x1a];
    unsigned char m_bFlag;

    void Fn3(int v);
    void ReleaseAll();
};

void HostObj::ReleaseAll() {
    for (ListNode* p = m_list.m_pFirst; p != 0; p = p->pNext) {
        p->pItem->Release();
    }
    m_list.RemoveAll();
    if (m_pObj) {
        m_pObj->Release();
        m_pObj = 0;
    }
    if (m_bFlag) {
        if (g_pMgr) {
            g_pMgr->Fn1(m_id);
            g_pMgr->Fn2(m_id);
        }
        Fn3(0);
    }
}
