// STATUS: 90.0% (edx vs eax)
// FUNCTION: 00b501d0
struct Map {
    int insert(const char* k, void* v);
};
struct hkVtableClassRegistry {
    int pad0[2];
    Map m_08;
    int vf03(const char** p);
};
int hkVtableClassRegistry::vf03(const char** p) {
    return m_08.insert(*p, 0);
}
