// STATUS: MATCH (from twin 0085c4d0)
// DOES: [Files] Creates the command that reads a range of a file that is mapped into memory in chunks.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_heap2;
extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);

struct BigObj {
    char data[0x30];
    BigObj(int, int, int, int) throw();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap2);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};

// FUNCTION: 00499970
BigObj* createBig(int a, int b, int c, int d) {
    return new BigObj(a, b, c, d);
}
