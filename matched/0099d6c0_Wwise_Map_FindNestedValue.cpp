// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099d6c0
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Returns the value that a state group stores for one of its states, or zero.
// NAME: Wwise::StateMgr_GetStateValue
struct InnerEntry {
    int key;
    int val;
    int pad8;
    int padC;
};
struct InnerMap {
    int m_reserved;
    InnerEntry* m_first;
    InnerEntry* m_last;
    int* Find(int key) {
        InnerEntry* p = m_first;
        while (p != m_last) {
            if (p->key == key) {
                break;
            }
            ++p;
        }
        if (p != m_last) {
            return &p->val;
        }
        return 0;
    }
};
struct Sub {
    char pad[0x10];
    InnerMap m_map;
};
struct OuterEntry {
    int key;
    Sub* sub;
};
struct OuterMap {
    int pad0;
    int pad4;
    OuterEntry* m_first;
    OuterEntry* m_last;
    Sub** Find(int key) {
        OuterEntry* p = m_first;
        while (p != m_last) {
            if (p->key == key) {
                break;
            }
            ++p;
        }
        if (p != m_last) {
            return &p->sub;
        }
        return 0;
    }
    int FindNestedValue(int k1, int k2);
};
int OuterMap::FindNestedValue(int k1, int k2) {
    Sub** pp = Find(k1);
    int* pv = (*pp)->m_map.Find(k2);
    if (pv) {
        return *pv;
    }
    return 0;
}
