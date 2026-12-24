// STATUS: MATCH (second capacity read goes through a __restrict local (cl does not reuse the first load), capacity stored once after both arms)
// FUNCTION: 00551a70
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Sets the number of entries of an array of 8-byte records, making room when needed.
// NAME: Array8_SetCount_00551a70

extern void* g_heap_011e86d8;
extern char g_tag_1279918[];
extern "C" void* __cdecl operator_new_tag(unsigned int sz, void* tag);
extern "C" void __stdcall HeapFree_00466680(void* ptr, void* heap);

struct Pair8 {
    int a;
    int b;
};

void* __cdecl operator new[](unsigned int sz, void* tag) {
    return operator_new_tag(sz, tag);
}

struct Arr8_00551a70 {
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

// FUNCTION: 00551a70
void Arr8_00551a70::Resize(int newSize) {
    if (newSize > m_maxSize) {
        m_maxSize = newSize;
    }
    const int* __restrict held = &m_capacity;
    if (newSize > *held) {
        Reserve(m_maxSize);
    }
    m_size = newSize;
}
