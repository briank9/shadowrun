// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through the global array that starts at the address in 0195b004 and the global list that starts at the one in 01106fa0 and calls Wwise_Obj_SetByteFieldIfEnabled (009ce920) with the second argument for every entry with the given number; used by Wwise_Handles_ForEachMatchingIdNotify.
// FUNCTION: 009c91b0
struct Inner {
    int GetId();
};

struct Sub {
    unsigned char pad00[0x0c];
    Inner m_inner; // +0x0c

    void Apply(int val);
};

struct Entry {
    unsigned char pad00[0x10];
    int m_id;      // +0x10
    Sub m_sub;     // +0x14
};

struct ListNode {
    ListNode* pNext;
    int pad4;
    Sub* pSub; // +0x08
};

struct Array {
    unsigned long m_uReserved;
    Entry** m_pBegin;
    Entry** m_pEnd;
};

extern Array g_arr;
extern ListNode* g_listHead;

void __cdecl ForEachMatching_009c91b0(int id, int val) {
    for (Entry** it = g_arr.m_pBegin; it != g_arr.m_pEnd; ++it) {
        if ((*it)->m_id == id) {
            (*it)->m_sub.Apply(val);
        }
    }
    for (ListNode* p = g_listHead; p != 0; p = p->pNext) {
        Sub* pSub = p->pSub;
        if (pSub->m_inner.GetId() == id) {
            pSub->Apply(val);
        }
    }
}
