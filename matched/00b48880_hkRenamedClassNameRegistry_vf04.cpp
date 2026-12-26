// STATUS: MATCH (null-terminated list loop calling vf02(p,0))
// DOES: [Reflection] Adds a zero-ended list of classes to the list of classes by name.
// NAME: hkClassNameRegistry_registerList
// FUNCTION: 00b48880
struct hkRenamedClassNameRegistry {
    virtual void vf00(); virtual void vf01();
    virtual void vf02(void* p, int zero);
    virtual void vf03();
    virtual void vf04(void** list);
};
void hkRenamedClassNameRegistry::vf04(void** list) {
    while (*list) {
        vf02(*list, 0);
        ++list;
    }
}
