// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009afdf0

struct IdArray {
    unsigned long m_0;
    unsigned long* m_pItems;
    unsigned long* m_pEnd;
};

struct Entry16 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char pad[14];
};

struct IterMgr {
    unsigned char pad0[0xbc];
    bool m_bc;

    void LookupCopy(unsigned long id, Entry16* pOut);
    int Dispatch(unsigned long id, Entry16* pEntry, void* pArg);

    int Iter_ProcessListEntries(IdArray* pIds, IdArray* pSkip, void* pArg);
};

int IterMgr::Iter_ProcessListEntries(IdArray* pIds, IdArray* pSkip, void* pArg) {
    int res = 1;
    if (pIds) {
        for (unsigned long* it = pIds->m_pItems; it != pIds->m_pEnd; ++it) {
            unsigned long id = *it;
            Entry16 entry;
            LookupCopy(id, &entry);
            if (m_bc && entry.m_1 && pSkip) {
                unsigned long* s = pSkip->m_pItems;
                unsigned long* sEnd = pSkip->m_pEnd;
                bool bSkip = false;
                while (s != sEnd) {
                    if (*s == id) {
                        bSkip = true;
                        break;
                    }
                    ++s;
                }
                if (bSkip) {
                    continue;
                }
            }
            res = Dispatch(id, &entry, pArg);
            if (res != 1) {
                break;
            }
        }
    }
    return res;
}
