// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Reflection] Adds all entries of another list of classes by name.
// NAME: hkClassNameRegistry_merge
struct hkStringMap {
    int getStartIndex() const;
    int getNextIndex(int idx) const;
    bool* isValid(bool* out, int idx) const;
    const char* getKey(int idx) const;
    const char* getValue(int idx) const;
    void insert(const char* k, const char* v);
};
struct hkRenamedClassNameRegistry {
    virtual void vf00();
    char pad[4];
    hkStringMap m_map;
    void vf05(hkRenamedClassNameRegistry* other);
};

// FUNCTION: 00b489a0
void hkRenamedClassNameRegistry::vf05(hkRenamedClassNameRegistry* other) {
    int idx = other->m_map.getStartIndex();
    bool ok;
    other->m_map.isValid(&ok, idx);
    while (ok) {
        const char* val = other->m_map.getValue(idx);
        const char* key = other->m_map.getKey(idx);
        m_map.insert(key, val);
        idx = other->m_map.getNextIndex(idx);
        other->m_map.isValid(&ok, idx);
    }
}
