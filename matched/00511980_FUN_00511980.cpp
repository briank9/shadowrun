// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Fills an array of 8-byte entries from a block of memory.
// NAME: Array8_AssignBlock_00511980
extern void* g_heap;
extern int g_pool;

extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern "C" void* __cdecl operator_new(unsigned int size, int* pool);

struct Elem8 {
    int a;
    int b;
    Elem8();
};

void* operator new[](unsigned int size, int* pool);

struct Array8 {
    Elem8* m_data;
    int m_count;
    void resizeCopy(Elem8* src, int count);
};

// FUNCTION: 00511980
void Array8::resizeCopy(Elem8* src, int count) {
    if (count != m_count) {
        if (count > 0) {
            if (m_data != 0) {
                Mem_Free(m_data, g_heap);
            }
            m_count = count;
            m_data = new (&g_pool) Elem8[count];
        } else {
            Mem_Free(m_data, g_heap);
            m_data = 0;
        }
    }
    for (int i = 0; i < m_count; ++i) {
        m_data[i] = src[i];
    }
}
