// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a blender that mixes animations by three values.
// NAME: Anim::AnimBlender3D::Create
// return new Derived(g): class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), out-of-line base ctor, vptr.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_arg;

struct Base {
    Base(int a);
    virtual ~Base();
    int pad[(0x88 - 4) / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct Derived : Base {
    Derived(int a) : Base(a) {}
    virtual ~Derived();
};

// FUNCTION: 004aad20
Derived* Derived_Create()
{
    return new Derived(g_arg);
}
