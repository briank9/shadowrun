// STATUS: 21.8% new[]/delete[] cookie match; regalloc + null check differ
// FUNCTION: 005913a0
#include <cstddef>

extern "C" void* __cdecl alloc_fn(std::size_t size, void* heap);
extern "C" void __stdcall free_node(void* ptr, void* heap);
extern "C" void* g_heap;
extern "C" void* g_freeHeap;

struct Elem {
    int v;
    Elem();
    ~Elem();
};

void* operator new[](std::size_t size, void* heap) {
    return alloc_fn(size, heap);
}

void operator delete[](void* ptr) {
    if (ptr) {
        free_node(ptr, g_freeHeap);
    }
}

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
