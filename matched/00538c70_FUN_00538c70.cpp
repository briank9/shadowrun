// STATUS: MATCH
// DOES: [Files] Creates a small object of 20 bytes with five values, on the heap for file work.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_heap2;
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);

struct BigObj {
    char data[0x14];
    BigObj(int, int, int, int, int) throw();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap2);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};

// FUNCTION: 00538c70
BigObj* createBig(int a, int b, int c, int d, int e) {
    return new BigObj(a, b, c, d, e);
}
