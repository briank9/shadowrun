// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Walks through a search table with texts as keys and looks every one up again; always returns 1.
// NAME: hkStringMap_Check

extern int __cdecl StrEq(const char* a, const char* b);

struct hkBool {
    char m_bool;
};

struct StrMap {
    unsigned int* m_elem;
    char m_pad04[4];
    int m_hashMod;

    hkBool check();
};

// FUNCTION: 00bdb210
hkBool StrMap::check() {
    for (int i = 0; i <= m_hashMod; ++i) {
        unsigned int key = m_elem[i];
        if (key != 0xffffffff) {
            const char* val = (const char*)m_elem[m_hashMod + 1 + i];
            int idx = key & m_hashMod;
            for (;;) {
                if (m_elem[idx] == key && StrEq(val, (const char*)m_elem[m_hashMod + 1 + idx]) == 0) {
                    break;
                }
                idx = (idx + 1) & m_hashMod;
            }
        }
    }
    hkBool res;
    res.m_bool = 1;
    return res;
}
