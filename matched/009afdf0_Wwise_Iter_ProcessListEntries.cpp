// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through the list of sounds of a switch value and carries out the change for each; sounds that also belong to the other value and shall go on are skipped.
// NAME: Wwise::SwitchCntr_StopOrPlayList
// FUNCTION: 009afdf0

struct IdArray {
    unsigned long m_0;
    unsigned long* m_pItems;
    unsigned long* m_pEnd;
    struct Iterator {
        unsigned long* pItem;
        __forceinline Iterator& operator++() { ++pItem; return *this; }
        __forceinline unsigned long& operator*() const { return *pItem; }
        __forceinline bool operator==(const Iterator& r) const { return pItem == r.pItem; }
        __forceinline bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    __forceinline Iterator Begin() const { Iterator r; r.pItem = m_pItems; return r; }
    __forceinline Iterator End() const { Iterator r; r.pItem = m_pEnd; return r; }
    __forceinline bool Has(unsigned long id) const { for (Iterator it = Begin(); it != End(); ++it) if (*it == id) return true; return false; }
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
        for (IdArray::Iterator it = pIds->Begin(); it != pIds->End(); ++it) {
            unsigned long id = *it;
            Entry16 entry;
            LookupCopy(id, &entry);
            if (m_bc && entry.m_1 && pSkip && pSkip->Has(id)) continue;
            res = Dispatch(id, &entry, pArg);
            if (res != 1) break;
        }
    }
    return res;
}
