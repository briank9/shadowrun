// FUNCTION: 0x00493aa0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
#include <wchar.h>

struct StrTable {
    int m_count;
    int m_pad4;
    int m_pad8;
    int m_padc;
    const wchar_t** m_keys;

    int findIndex(const wchar_t* const* key);
};

int StrTable::findIndex(const wchar_t* const* key) {
    for (int i = 0; i < m_count; ++i) {
        const wchar_t* a = m_keys[i];
        const wchar_t* b = *key;
        int cmp;
        if (!a || !b) {
            cmp = (a == b) ? 0 : -1;
        } else {
            cmp = wcscmp(a, b);
        }
        if (cmp == 0) {
            return i;
        }
    }
    return -1;
}
