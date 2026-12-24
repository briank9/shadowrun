// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create a menu object that never gets the focus.
// NAME: XuiClass_SRUnfocusedControl_CreateInstance
// COM-style factory: *out = 0; *out = new Obj(arg); return 0 (class operator new = Mem_AllocWithTlsHeap + throw bad_alloc).
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct Base {
    int value;
    Base() throw() : value(0) {}
};

struct Obj : Base {
    int pad[(0x8 - 8) / 4];
    Obj(int v) throw() { value = v; }
    virtual void v0();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

// FUNCTION: 004129a0
long __stdcall Obj_Create(int v, Obj** out)
{
    *out = 0;
    *out = new Obj(v);
    return 0;
}
