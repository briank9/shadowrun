// STATUS: MATCH
// DOES: [Reflection] Finds a class by name after looking up whether its name was changed.
// NAME: hkRenamedClassNameRegistry_getClassByName
// FUNCTION: 00b4e1f0
struct Map {
    const char* lookup(const char* a, const char* b);
};
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(const char* s);
};
struct hkRenamedClassNameRegistry {
    int pad0[5];
    Map m_14;
    int pad18[2];
    Inner* m_20;
    int vf03(const char* a);
};
int hkRenamedClassNameRegistry::vf03(const char* a) {
    const char* s = m_14.lookup(a, a);
    return m_20->v3(s);
}
