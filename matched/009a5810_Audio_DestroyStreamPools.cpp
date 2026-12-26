// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees all lists, tables and curves of the game parameters and switches.
// NAME: Wwise::RTPCMgr_Term
// FUNCTION: 0x009a5810

#include <stddef.h>

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern long g_PoolId;
AKRESULT AK_Free(long lPoolId, void* pMem);

struct SubItem1 {
    void Term();
};

struct Node1 {
    Node1* pNext;
    SubItem1 item;
};

struct List1 {
    Node1* m_pFirst;
    unsigned char pad[0x0c];
    unsigned long m_uLength;
    void Term();
};

struct SubItem2 {
    void Term();
};

struct Node2 {
    Node2* pNext;
    unsigned long u04;
    unsigned long u08;
    void* pData;
    unsigned long u10;
    unsigned long u14;
    SubItem2 sub;
};

struct List2 {
    Node2* m_pFirst;
    unsigned char pad[0x0c];
    unsigned long m_uLength;
    void Term();
};

struct ListOther12c {
    unsigned char pad[0x20];
    void Term();
};

struct ListOther16c {
    unsigned char pad[0x20];
    void Term();
};

struct PoolObj1 {
    long m_lId;
    void Term();
};

struct PoolObj2 {
    long m_lId;
    void Term();
};

struct StreamPoolMgr {
    unsigned char pad00[0x04];
    PoolObj1 m_pool04;
    unsigned char pad08[0x80];
    PoolObj2 m_pool88;
    unsigned char pad8c[0x80];
    List1 m_list1;
    unsigned char pad120[0x0c];
    ListOther12c m_list12c;
    List2 m_list2;
    unsigned char pad160[0x0c];
    ListOther16c m_list16c;

    AKRESULT Audio_DestroyStreamPools();
};

AKRESULT StreamPoolMgr::Audio_DestroyStreamPools() {
    if (m_list1.m_uLength > 0) {
        for (Node1* p = m_list1.m_pFirst; p != NULL; p = p->pNext) {
            p->item.Term();
        }
    }

    if (m_list2.m_uLength > 0) {
        for (Node2* p = m_list2.m_pFirst; p != NULL; p = p->pNext) {
            p->sub.Term();
            if (p->pData) {
                AK_Free(g_PoolId, p->pData);
                p->pData = NULL;
            }
            p->u10 = 0;
            p->u14 = 0;
        }
    }

    if (m_pool88.m_lId != -1) {
        m_pool88.Term();
        m_pool88.m_lId = -1;
    }

    if (m_pool04.m_lId != -1) {
        m_pool04.Term();
        m_pool04.m_lId = -1;
    }

    m_list1.Term();
    m_list12c.Term();
    m_list2.Term();
    m_list16c.Term();

    return AK_Success;
}
