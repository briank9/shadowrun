// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates the global memory for hidden numbers.
// NAME: HiddenNumberPool_Create
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;

struct Obj8 {
    int a, b;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    Obj8();
};

extern Obj8* g_obj;

// FUNCTION: 004b5b70
void Init_Obj8()
{
    g_obj = new Obj8;
}
