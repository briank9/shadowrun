// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a switch value with its list of sounds from a switch container; always returns 1.
// NAME: Wwise::SwitchCntr_RemoveSwitch_009b0f30
// FUNCTION: 009b0f30

extern long g_PoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);

struct U32Array {
    unsigned int m_uReserved;
    unsigned int* m_pItems;
    unsigned int* m_pEnd;

    __forceinline void Term() {
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK_Free(g_PoolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
    }
};

struct SlotNode {
    SlotNode* pNext;
    unsigned int key;
    U32Array arr;
};

struct SlotList {
    SlotNode* m_pFirst;
    void Unset(unsigned int key);
    __forceinline U32Array* Exists(unsigned int key) {
        for (SlotNode* p = m_pFirst; p != 0; p = p->pNext) {
            if (p->key == key)
                return &p->arr;
        }
        return 0;
    }
};

struct PoolObj {
    char pad[0xc0];
    SlotList m_list;

    int RemoveSlot(unsigned int key);
};

int PoolObj::RemoveSlot(unsigned int key) {
    U32Array* pArr = m_list.Exists(key);
    if (pArr) {
        pArr->Term();
        m_list.Unset(key);
    }
    return 1;
}
