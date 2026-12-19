// STATUS: 8.0% PointerMap iterate/clear diff
// FLAGS: /O2 /Gy

struct TypeInfo {
    char m_pad00[8];
    void (__cdecl *m_finish)(void* obj);
};

struct PointerMap {
    void** m_elem;
    int m_numElems;
    int m_hashMod;

    void clear();
};

struct BinaryPackfileData {
    char m_pad00[0x0c];
    PointerMap m_map;

    void vf03();
};

// FUNCTION: 00b4e6e0
void BinaryPackfileData::vf03() {
    int i = 0;
    while (i <= m_map.m_hashMod && m_map.m_elem[i] == 0) {
        ++i;
    }
    while (i <= m_map.m_hashMod) {
        TypeInfo* ti = (TypeInfo*)m_map.m_elem[m_map.m_hashMod + 1 + i];
        if (ti->m_finish) {
            ti->m_finish(m_map.m_elem[i]);
        }
        ++i;
        while (i <= m_map.m_hashMod && m_map.m_elem[i] == 0) {
            ++i;
        }
    }
    m_map.clear();
}
