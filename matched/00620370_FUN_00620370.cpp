// FLAGS: /O2 /Gy /EHsc
#include <string.h>
struct Str { const char* p; };
struct Arr {
    int m_count;
    int m_pad;
    const char** m_data;
    int Find(const Str* key);
};

// FUNCTION: 00620370
int Arr::Find(const Str* key) {
    for (int i = 0; i < m_count; ++i) {
        const char* a = m_data[i];
        const char* b = key->p;
        bool eq;
        if (!a) eq = (b == 0);
        else if (!b) eq = false;
        else eq = (strcmp(a, b) == 0);
        if (eq) return i;
    }
    return -1;
}
