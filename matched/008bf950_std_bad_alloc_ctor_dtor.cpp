// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a new object with the player for a reload that is played in steps.
// NAME: sr::ReloadComboHolder::Create
// return new Derived(g): class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), out-of-line base ctor 0x4b47e0,
// inline derived ctor (vtable 0xf5ba4c) with its member inits.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_1277b28;
extern int g_1959e54;

struct Base {
    Base(int a);
    virtual ~Base();
    int pad[(0x14 - 4) / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_1277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct Flags {
    bool b1c, b1d;
    int f20, f24;
    bool b28, b29;
    void Reset() { b1c = true; b1d = true; f20 = -1; f24 = -1; b28 = false; b29 = false; }
};
struct Derived : Base {
    int f14;
    int f18;
    Flags fl;
    int f2c;
    Derived(int a) : Base(a), f14(0), f18(3), f2c(0) { fl.Reset(); }
    virtual ~Derived();
};

// FUNCTION: 008bf950
Derived* Derived_Create()
{
    return new Derived(g_1959e54);
}
