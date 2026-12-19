// STATUS: MATCH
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
