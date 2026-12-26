// STATUS: MATCH
// DOES: [Network] Creates an update for the place of a loose object; raises an out of memory error when there is no memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct CollidablePositionUpdate981fa0 {
    int data[436];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    CollidablePositionUpdate981fa0(int, int, int);
};

// FUNCTION: 0085c1b0
CollidablePositionUpdate981fa0* Obj_Create(int a0, int a1, int a2)
{
    return new CollidablePositionUpdate981fa0(a0, a1, a2);
}
