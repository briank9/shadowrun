// STATUS: 13.4% Vec4 InsertRange growth/memmove diff
// FLAGS: /O2 /Gy
#include <string.h>

extern "C" void* __cdecl MyRealloc(void* p, int size);

struct Vec4_b94d1c {
    int* m_data;
    int m_size;
    int m_cap;

    void setAt(int idx, int val);
    int insertRange(int val, int idx, int count);
};

// FUNCTION: 00b94d1c
int Vec4_b94d1c::insertRange(int val, int idx, int count) {
    if (idx == -1) {
        idx = m_size;
    }
    int newSize = m_size + count;
    if (newSize > m_cap) {
        int newCap = newSize * 2;
        int* np = (int*)MyRealloc(m_data, newCap * 4);
        if (!np) {
            return 0;
        }
        m_cap = newCap;
        m_data = np;
    }
    m_size += count;
    memmove(m_data + idx + count, m_data + idx, (m_size - idx - count) * 4);
    for (int i = idx; i < idx + count; ++i) {
        setAt(i, val);
    }
    return 1;
}
