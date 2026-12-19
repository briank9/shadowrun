// STATUS: 45.1% table lookup layout diff
// FLAGS: /O2 /Gy

struct Entry {
    unsigned int m_00;
    unsigned int m_04;
};

extern int g_tableIdx;
extern Entry g_table[256][4];
extern "C" int __cdecl initTableIdx();

// FUNCTION: 006793a0
unsigned int __cdecl lookup_006793a0(unsigned int key, unsigned int* out) {
    unsigned int res = key;
    if (key <= 0xff) {
        int idx = g_tableIdx;
        if (idx == -1) {
            idx = initTableIdx();
            g_tableIdx = idx;
        }
        if (idx >= 0 && idx <= 3) {
            res = g_table[key][idx].m_00;
        }
        if (out) {
            *out = res;
        }
        if (res != (unsigned int)-1) {
            return res;
        }
    }
    return key;
}
