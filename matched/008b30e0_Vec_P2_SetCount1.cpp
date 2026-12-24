// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Sets the element count of a vector of 8 byte pairs and reallocates the storage when it is too small.
// NOTE: The __restrict pointer makes the compiler read the capacity a second time.
// FUNCTION: 008b30e0

extern void* g_heap_011e86d8;
extern char g_tag_11e86e0[];
extern "C" void* __cdecl operator_new_tag(unsigned int sz, void* tag);
extern "C" void __stdcall HeapFree_00466680(void* ptr, void* heap);

struct Pair8 {
    int a;
    int b;
};

void* __cdecl operator new[](unsigned int sz, void* tag) {
    return operator_new_tag(sz, tag);
}

struct PairVec {
    int m_size;
    int m_maxSize;
    Pair8* m_data;
    int m_capacity;

    __forceinline void Reserve(int newCap) {
        int oldSize = m_size;
        if (newCap != m_capacity) {
            if (newCap > 0) {
                Pair8* newData = new (g_tag_11e86e0) Pair8[newCap];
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

void PairVec::Resize(int newSize) {
    if (newSize > m_maxSize) {
        m_maxSize = newSize;
    }
    const int* __restrict held = &m_capacity;
    if (newSize > *held) {
        Reserve(m_maxSize);
    }
    m_size = newSize;
}
