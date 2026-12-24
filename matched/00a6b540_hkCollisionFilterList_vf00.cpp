// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Says whether a collision is allowed: every filter in the list must agree.
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } };
struct hkCollidableCollidableFilter { virtual hkBool isCollisionEnabled(const void* a, const void* b, const void* c, const void* d); };
struct hkCollisionFilter { char m_pad00[0x10]; hkCollidableCollidableFilter m_filter; };
struct hkCollisionFilterList { char m_pad00[0x20]; hkCollisionFilter** m_filters; int m_numFilters;
    hkBool isCollisionEnabled(const void* a, const void* b, const void* c, const void* d); };
// FUNCTION: 00a6b540
hkBool hkCollisionFilterList::isCollisionEnabled(const void* a, const void* b, const void* c, const void* d) {
    for (int i = m_numFilters - 1; i >= 0; --i)
        if (!m_filters[i]->m_filter.isCollisionEnabled(a, b, c, d)) return false;
    return true;
}
