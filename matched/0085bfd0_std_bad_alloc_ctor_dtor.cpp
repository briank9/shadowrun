// STATUS: MATCH
// DOES: [Network] Creates an update for the place of a character that belongs to a given one, and raises an out of memory error when there is no memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct Obj {
    int data[430];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Obj(int, int, int);
};

// FUNCTION: 0085bfd0
Obj* Obj_Create(int a0, int a1, int a2)
{
    return new Obj(a0, a1, a2);
}
