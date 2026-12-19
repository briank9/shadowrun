// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 007b4820 ?Resize@Arr@@QAEXH@Z
extern "C" void* __stdcall HeapAllocWrap(unsigned int size, void* heap);
extern "C" void __stdcall HeapFreeWrap(void* p, void* heap);
extern void* g_freeHeap;
extern int g_allocHeap;

struct Elem {
    unsigned char data[0x1c];
    Elem();
};

inline void* __cdecl operator new[](unsigned int size, void* heap) {
    return HeapAllocWrap(size, heap);
}
inline void __cdecl operator delete[](void* p, void* heap) {
    HeapFreeWrap(p, heap);
}

struct Arr {
    Elem* m_data;
    int m_count;
    void Resize(int n);
};

void Arr::Resize(int n) {
    if (n == m_count) return;
    if (n > 0) {
        if (m_data) {
            HeapFreeWrap(m_data, g_freeHeap);
        }
        m_count = n;
        m_data = new (&g_allocHeap) Elem[n];
    } else {
        HeapFreeWrap(m_data, g_freeHeap);
        m_data = 0;
    }
}
