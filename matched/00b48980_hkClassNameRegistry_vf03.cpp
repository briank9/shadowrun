// STATUS: MATCH
// DOES: [Physics] Calls Hash_LookupStringKeyOrDefault (00bdb0f0) on the part at +0x08 of the object with the argument and 0; virtual function 03 of hkClassNameRegistry.
// NAME: hkClassNameRegistry_Call_Hash_LookupStringKeyOrDefault
struct Map {
    void insert(const char* k, int v);
};
struct hkClassNameRegistry {
    char pad[8];
    Map m_map;
    void vf03(const char* name);
};

// FUNCTION: 00b48980
void hkClassNameRegistry::vf03(const char* name)
{
    m_map.insert(name, 0);
}
