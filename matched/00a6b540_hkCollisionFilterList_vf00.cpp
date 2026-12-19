// STATUS: 56.1% virtual filter loop diff
// FLAGS: /O2 /Gy

struct hkBool {
    char m_bool;
};

struct hkCollidableCollidableFilter {
    virtual hkBool isCollisionEnabled(hkBool* out, const void* a, const void* b, const void* c, const void* d);
};

struct hkCollisionFilter {
    char m_pad00[0x10];
    hkCollidableCollidableFilter m_filter;
};

struct hkCollisionFilterList {
    char m_pad00[0x20];
    hkCollisionFilter** m_filters;
    int m_numFilters;

    hkBool isCollisionEnabled(const void* a, const void* b, const void* c, const void* d);
};

// FUNCTION: 00a6b540
hkBool hkCollisionFilterList::isCollisionEnabled(const void* a, const void* b, const void* c, const void* d) {
    for (int i = m_numFilters - 1; i >= 0; --i) {
        hkBool res;
        if (!m_filters[i]->m_filter.isCollisionEnabled(&res, a, b, c, d).m_bool) {
            hkBool f;
            f.m_bool = 0;
            return f;
        }
    }
    hkBool t;
    t.m_bool = 1;
    return t;
}
