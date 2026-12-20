// STATUS: 14.1% 188/198B; twin of 00455770 with tag 0x1279918
// FUNCTION: 00551a70
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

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
        if (newCap == m_capacity) return;
        if (newCap <= 0) {
            HeapFree_00466680(m_data, g_heap_011e86d8);
            m_data = 0;
            m_capacity = newCap;
            return;
        }
        Pair8* newData = new (g_tag_1279918) Pair8[newCap];
        if (m_data != 0) {
            int n = (m_size < m_capacity) ? m_size : m_capacity;
            for (int i = n - 1; i >= 0; --i) {
                newData[i] = m_data[i];
            }
            HeapFree_00466680(m_data, g_heap_011e86d8);
        }
        m_data = newData;
        m_capacity = newCap;
    }

    void Resize(int newSize);
};

// FUNCTION: 00551a70
void Arr8_00551a70::Resize(int newSize) {
    if (newSize > m_maxSize) {
        m_maxSize = newSize;
    }
    if (newSize > m_capacity) {
        Reserve(m_maxSize);
    }
    m_size = newSize;
}
