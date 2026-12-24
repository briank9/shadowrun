// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a new transition between two body animations.
// NAME: sr::BipedAnimTransitionState::Create
// return new Derived(g): class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), out-of-line base ctor, vptr.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_arg;

struct Base {
    Base(int a);
    virtual ~Base();
    int pad[(0xac - 4) / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct Derived : Base {
    int f_ac;
    Derived(int a) : Base(a) { f_ac = 0; }
    virtual ~Derived();
};

// FUNCTION: 008c57c0
Derived* Derived_Create()
{
    return new Derived(g_arg);
}
