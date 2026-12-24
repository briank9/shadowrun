// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates a global stream in memory with room for 16 MB.
// NAME: ResourceBuffer_Create
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_Heap;

struct Obj {
    int data[9];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_Heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Obj(int);
};

extern Obj* g_Obj;

// FUNCTION: 00484e20
bool Obj_Init()
{
    g_Obj = new Obj(0xff0000);
    return g_Obj != 0;
}
