// STATUS: MATCH
// DOES: [Network] Creates the global table that maps version numbers of classes, with room for 25 lists.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_VecHeap;

struct Vec16 {
    int data[4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_VecHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Vec16();
};
extern Vec16* g_vec;

// FUNCTION: 004833f0
void Vec16_CreateGlobal()
{
    g_vec = new Vec16;
}
