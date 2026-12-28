// STATUS: MATCH
// FUNCTION: 00a6b4d0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Asks all filters of the list whether a part of a shape may be touched; all must agree.
// NAME: hkCollisionFilterList_isCollisionEnabledShape

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};

struct hkCollidableCollidableFilter {
    virtual hkBool vf00(void* a, void* b, void* c, void* d, void* e);
};

struct hkCollisionFilter {
    unsigned char pad[0x0c];
    hkCollidableCollidableFilter m_filter;
};

struct hkCollisionFilterList {
    unsigned char pad[0x24];
    hkCollisionFilter** m_filters;
    int m_size;
    int m_cap;

    hkBool vf00(void* a, void* b, void* c, void* d, void* e);
};

hkBool hkCollisionFilterList::vf00(void* a, void* b, void* c, void* d, void* e)
{
    for (int i = m_size - 1; i >= 0; i--) {
        if (!m_filters[i]->m_filter.vf00(a, b, c, d, e)) {
            return false;
        }
    }
    return true;
}
