// STATUS: MATCH
// DOES: [Rendering] Creates the small Direct3D object that belongs to a texture, and returns it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct Obj {
    int data[2];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Obj();
};

// FUNCTION: 00568ea0
Obj* Obj_Create()
{
    return new Obj();
}
