// FUNCTION: 0x00579600
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern void* g_heap; // 0x011e86d8
extern void* g_allocCtx; // 0x011e86e0
extern void __stdcall FreeMem(void* p, void* heap); // 0x466680
extern void* __cdecl operator new[](unsigned int size, void* ctx); // 0x4010e1
extern void __cdecl operator delete[](void* p, void* ctx);

struct Q4 {
    double a;
    double b;
    Q4(); // 0x578890
};

struct ArrayQ4 {
    Q4* m_data;
    int m_count;
    void Assign(const Q4* src, int count);
};

void ArrayQ4::Assign(const Q4* src, int count) {
    if (count != m_count) {
        if (count > 0) {
            if (m_data) {
                FreeMem(m_data, g_heap);
            }
            m_count = count;
            Q4* p = new (g_allocCtx) Q4[count];
            m_data = p;
        } else {
            FreeMem(m_data, g_heap);
            m_data = 0;
        }
    }
    for (int i = 0; i < m_count; ++i) {
        m_data[i].a = src[i].a;
        m_data[i].b = src[i].b;
    }
}
