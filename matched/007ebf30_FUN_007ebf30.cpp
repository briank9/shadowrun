// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Copies a number of records into a list and changes its size to fit.
// NAME: Array_AssignRecords_007ebf30
extern void* g_heap;
extern int g_pool;

extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern "C" void* __cdecl operator_new(unsigned int size, int* pool);

struct F1 { float f; F1() {} F1(float a) : f(a) {} F1& operator=(const F1& o) { f = o.f; return *this; } };
struct __declspec(align(8)) P8 { int a, b; };
struct Elem8 {
    F1 x; P8 p;
    Elem8();
};

void* operator new[](unsigned int size, int* pool);

struct Array8 {
    Elem8* m_data;
    int m_count;
    void resizeCopy(Elem8* src, int count);
};

// FUNCTION: 007ebf30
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
