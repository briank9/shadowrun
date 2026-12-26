// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Adds a class to the list of classes by name, under its own or another name.
// NAME: hkClassNameRegistry_registerClass
struct ClassDesc {
    const char* getName() const;
};
struct StringMap {
    void insert(const char* k, const ClassDesc* v);
};
struct hkClassNameRegistry {
    void* vftable;
    int m_pad;
    StringMap m_map;
    void vf02(const ClassDesc* cls, const char* name);
};
// FUNCTION: 00b48950
void hkClassNameRegistry::vf02(const ClassDesc* cls, const char* name) {
    if (name == 0) {
        name = cls->getName();
    }
    m_map.insert(name, cls);
}
