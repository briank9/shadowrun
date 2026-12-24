// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Effects] Creates an empty colour that changes over time, by class number.
// NAME: PixelStorm::ColorFunction::Create
// FUNCTION: 006eb850
#include <new>

extern "C" {
    void* __stdcall Alloc_004665d0(unsigned int sz, void* heap);
}
extern void* g_heap_01941a28;
extern void* g_param_01942bd0;

struct Base_6ebd {
    virtual void vf0();
    int f04;
    Base_6ebd(void* p);
};

struct Derived_6ebd : Base_6ebd {
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;

    virtual void vf0();

    static void* operator new(size_t sz) {
        void* p = Alloc_004665d0((unsigned int)sz, g_heap_01941a28);
        if (!p) throw std::bad_alloc();
        return p;
    }

    Derived_6ebd()
        : Base_6ebd(g_param_01942bd0)
        , f08(0)
        , f0c(0)
        , f10(-1)
        , f14(0)
        , f1c(0)
        , f20(0)
        , f24(0)
        , f28(0)
        , f2c(0)
        , f30(0)
    {}
};

Derived_6ebd* __cdecl FUN_006eb850() {
    return new Derived_6ebd();
}
