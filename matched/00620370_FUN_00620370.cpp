// STATUS: 92.2% only esi and edi are swapped (key string and table offset)
// FLAGS: /O2 /Gy /EHsc
#include <string.h>
struct Str { const char* p; };
struct Arr {
    int m_count;
    int m_pad;
    const char** m_data;
    int Find(const Str* key);
};

static __forceinline bool ne(const char* a, const char* b) { if (!a) return b != 0; if (!b) return true; return strcmp(a, b) != 0; }
// FUNCTION: 00620370
int Arr::Find(const Str* key) {
    for (int i = 0; i < m_count; ++i) {
        const char* a = m_data[i];
        const char* b = key->p;
        if (!ne(a, b)) return i;
    }
    return -1;
}
