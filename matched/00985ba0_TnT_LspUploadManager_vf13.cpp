// STATUS: MATCH
// DOES: [Network] Creates the order to upload data from memory; raises an out of memory error when there is no memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct Obj {
    int data[32];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Obj(int, int, int, int, int, int);
};

struct Factory {
    Obj* Create(int a0, int a1, int a2, int a3, int a4, int a5);
};

// FUNCTION: 00985ba0
Obj* Factory::Create(int a0, int a1, int a2, int a3, int a4, int a5)
{
    return new Obj(a0, a1, a2, a3, a3, a5);
}
