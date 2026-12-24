// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Sets the number of elements of a growing array of 8-byte records and enlarges the storage when needed.

extern void* g_heap_011e86d8;
extern char g_tag_1279918[];
extern "C" void* __cdecl operator_new_tag(unsigned int sz, void* tag);
extern "C" void __stdcall HeapFree_00466680(void* ptr, void* heap);

struct Pair8 {
    unsigned short a, b, c, d;
    Pair8& operator=(const Pair8& o) { c = o.c; a = o.a; d = o.d; b = o.b; return *this; }
};

void* __cdecl operator new[](unsigned int sz, void* tag) {
    return operator_new_tag(sz, tag);
}

struct Arr8_00557a90 {
    int m_size;
    int m_maxSize;
    Pair8* m_data;
    int m_capacity;

    __forceinline void Reserve(int newCap) {
        int oldSize = m_size;
        if (newCap != m_capacity) {
            if (newCap > 0) {
                Pair8* newData = new (g_tag_1279918) Pair8[newCap];
                if (m_data != 0) {
                    int n = oldSize < m_capacity ? oldSize : m_capacity;
                    while (n != 0) {
                        n--;
                        newData[n] = m_data[n];
                    }
                    HeapFree_00466680(m_data, g_heap_011e86d8);
                }
                m_data = newData;
            } else {
                HeapFree_00466680(m_data, g_heap_011e86d8);
                m_data = 0;
            }
            m_capacity = newCap;
        }
    }

    void Resize(int newSize);
};

// FUNCTION: 00557a90
void Arr8_00557a90::Resize(int newSize) {
    if (newSize > m_maxSize) {
        m_maxSize = newSize;
    }
    const int* __restrict held = &m_capacity;
    if (newSize > *held) {
        Reserve(m_maxSize);
    }
    m_size = newSize;
}
