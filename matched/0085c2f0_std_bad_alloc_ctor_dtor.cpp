// STATUS: MATCH
// DOES: [Network] Creates a network update object of 0x280 bytes on the game heap with the three given values.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct SimpleObjectDamageUpdate980850 {
    int data[160];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    SimpleObjectDamageUpdate980850(int, int, int);
};

// FUNCTION: 0085c2f0
SimpleObjectDamageUpdate980850* Obj_Create(int a0, int a1, int a2)
{
    return new SimpleObjectDamageUpdate980850(a0, a1, a2);
}
