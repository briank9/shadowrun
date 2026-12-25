// STATUS: MATCH
// DOES: [Physics] Returns the place of a text in a list of texts, or -1 if it is not there.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00620370
#include <string.h>
struct Str { const char* p; };
struct Arr {
    int m_count;
    int m_pad;
    const char** m_data;
    int Find(const Str* key); int Find2(const Str& key);
};

__forceinline bool D(const char* a, const char* b) { if (a == 0) { if (b == 0) return false; return true; } if (b == 0) return true; return strcmp(a, b) != 0; }
int Arr::Find(const Str* key) { int n = m_count; int i = 0; if (n > 0) { const char* k = key->p; const char** p = m_data; do { if (!D(*p, k)) return i; i++; p++; } while (i < n); } return -1; }
