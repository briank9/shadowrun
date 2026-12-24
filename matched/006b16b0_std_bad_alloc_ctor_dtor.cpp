// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Creates an empty function made of curves.
// NAME: PixelStorm::Function::Create
// return new PixelStorm::Function(g): class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), out-of-line
// base ctor 0x6abb60, vptr, then zeroed fields.
#include <new>
#include <string.h>
#pragma intrinsic(memset)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_arg;

struct Base {
    Base(int a);
    virtual ~Base();
    int f4;
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct Derived : Base {
    int f8;
    int fc[4];
    Derived(int a) : Base(a), f8(0) { memset(fc, 0, sizeof(fc)); }
    virtual ~Derived();
};

// FUNCTION: 006b16b0
Derived* Derived_Create()
{
    return new Derived(g_arg);
}
