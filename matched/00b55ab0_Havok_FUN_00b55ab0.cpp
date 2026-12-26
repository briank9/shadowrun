// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Finds a body by name in all systems, without regard to capital letters, or returns 0.
// NAME: hkPhysicsData_findRigidBodyByName
int StrCmp(const char* a, const char* b);
struct Inner {
    char pad[0x48];
    const char* m_name;
};
struct Outer {
    char pad[8];
    Inner** m_data;
    int m_size;
};
struct Registry {
    char pad[0xc];
    Outer** m_data;
    int m_size;
    Inner* find(const char* name);
};

// FUNCTION: 00b55ab0
Inner* Registry::find(const char* name) {
    for (int i = 0; i < m_size; ++i) {
        Outer* o = m_data[i];
        for (int j = 0; j < o->m_size; ++j) {
            Inner* in = o->m_data[j];
            if (in->m_name && StrCmp(in->m_name, name) == 0) {
                return in;
            }
        }
    }
    return 0;
}
