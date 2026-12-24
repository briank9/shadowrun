// STATUS: 88.2% only scratch registers in the two delete[] blocks (ecx/edx/eax rotated by one)
// DOES: [Core] Resizes an array of 4-byte objects without keeping the contents: allocates and constructs the new elements and destroys the old ones.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: J_ is a value join without code; it only steers register choice.
// FUNCTION: 005913a0
#include <cstddef>
extern "C" void* __cdecl alloc_fn(std::size_t size, void* heap);
extern "C" void __stdcall free_node(void* ptr, void* heap);
extern "C" void* g_heap;
extern "C" void* g_freeHeap;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Elem {
    int v;
    Elem();
    ~Elem();
};
__forceinline void* operator new[](std::size_t size, void* heap) { return alloc_fn(size, heap); }
__forceinline void operator delete[](void* ptr) { free_node(ptr, J_(g_freeHeap)); }
struct Arr {
    Elem* m_data;
    int m_count;
    void resize(int n);
};
void Arr::resize(int n) {
    if (n != m_count) {
        if (n > 0) {
            Elem* p = new (&g_heap) Elem[n];
            delete[] m_data;
            m_data = p;
        } else {
            delete[] m_data;
            m_data = 0;
        }
        m_count = n;
    }
}
