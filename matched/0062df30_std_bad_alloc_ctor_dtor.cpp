// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Physics] Returns the material note of a physics shape and creates it when it is missing.
// NAME: HavokShape_GetMaterialNote
#include <new>

extern void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_heap;
extern int g_a, g_b;
struct State {
    int a, b;
    short field;
    int mode;
    bool first, second, third;
    int pad;
    State() : a(0), b(0), mode(3), first(false), second(false), third(false) {
        a = g_a;
        b = g_b;
        field = 0;
    }
    static __forceinline void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Holder {
    int pad[2];
    State* state;
};

// FUNCTION: 0062df30
State* GetState(Holder* h) {
    State* p = h->state;
    if (!p) h->state = p = new State;
    return p;
}
