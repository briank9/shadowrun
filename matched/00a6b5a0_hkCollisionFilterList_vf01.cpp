// STATUS: MATCH
// FUNCTION: 00a6b5a0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Asks all filters of the list whether two bodies may touch each other; all must agree.
// NAME: hkCollisionFilterList_isCollisionEnabled_00a6b5a0

struct hkBool {
    char m_bool;
};

struct SubFilter {
    virtual void vf00();
    virtual hkBool* vf01(hkBool* out, void* a, void* b);
};

struct FilterEntry {
    char pad_00[0x14];
    SubFilter m_sub;
};

struct hkCollisionFilterList {
    char pad_00[0x1c];
    FilterEntry** m_data;
    int m_size;

    hkBool* vf01(hkBool* out, void* a, void* b);
};

hkBool* hkCollisionFilterList::vf01(hkBool* out, void* a, void* b)
{
    for (int i = m_size - 1; i >= 0; --i) {
        hkBool tmp;
        if (!m_data[i]->m_sub.vf01(&tmp, a, b)->m_bool) {
            out->m_bool = 0;
            return out;
        }
    }
    out->m_bool = 1;
    return out;
}
