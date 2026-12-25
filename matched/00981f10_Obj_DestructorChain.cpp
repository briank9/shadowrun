// STATUS: MATCH
// DOES: [Network] Frees the two objects that hold what is known about the place of a loose object for one player.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct A {
    char pad_0[0x80];
    void* p80;
    char pad_1[0x88 - 0x84];
    void* p88;
    ~A() {
        if (p88) Mem_FreeOrRelease(p88, g_heap);
        if (p80) Mem_FreeOrRelease(p80, g_heap);
    }
};
struct B {
    char pad_0[0x90];
    void* p90;
    char pad_1[0x98 - 0x94];
    void* p98;
    ~B() {
        if (p98) Mem_FreeOrRelease(p98, g_heap);
        if (p90) Mem_FreeOrRelease(p90, g_heap);
    }
};

struct Owner {
    A* a;
    B* b;
    void DestroyAll();
};

// FUNCTION: 00981f10
void Owner::DestroyAll() {
    A* pa = a;
    if (pa) { pa->~A(); Mem_FreeOrRelease(pa, g_heap); }
    B* pb = b;
    if (pb) { pb->~B(); Mem_FreeOrRelease(pb, g_heap); }
}
