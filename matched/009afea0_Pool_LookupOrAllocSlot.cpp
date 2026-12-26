// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a sound to the list that belongs to a switch value; returns 0x39 when it is there already and 0x1f for the id -1.
// NAME: Wwise::SwitchCntr_AddNodeToSwitch
// FUNCTION: 009afea0

struct U32Array {
    unsigned int m_uReserved;
    unsigned int* m_pItems;
    unsigned int* m_pEnd;

    unsigned int* AddLast(unsigned int val);

    __forceinline unsigned int* Exists(unsigned int val) {
        unsigned int* it = m_pItems;
        unsigned int* end = m_pEnd;
        while (it != end && *it != val) {
            ++it;
        }
        return (it != end) ? it : 0;
    }
};

struct SlotNode {
    SlotNode* pNext;
    unsigned int key;
    U32Array arr;
};

struct SlotList {
    SlotNode* m_pFirst;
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

    int LookupOrAlloc(unsigned int key, unsigned int val);
};

int PoolObj::LookupOrAlloc(unsigned int key, unsigned int val) {
    if (val == (unsigned int)-1)
        return 0x1f;
    int res = 0x39;
    U32Array* pArr = m_list.Exists(key);
    if (pArr) {
        if (!pArr->Exists(val)) {
            res = pArr->AddLast(val) ? 1 : 2;
        }
    }
    return res;
}
