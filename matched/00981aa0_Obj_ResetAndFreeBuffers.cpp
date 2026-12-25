// STATUS: MATCH
// DOES: [Network] Sets what is known about the place of a character for one player back to the start and frees the memory.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct A {
    char pad_0[0x80];
    Buf b80;
    int pad_84;
    Buf b88;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct B {
    char pad_0[0x50];
    Buf b50;
    int pad_54;
    Buf b58;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Obj {
    A* a;
    B* b;
    B* c;
    int fc;
    double f10;
    bool f18;
    char f19;
    bool f1a;
    bool f1b;
    void Reset();
};

// FUNCTION: 00981aa0
void Obj::Reset()
{
    f1a = false;
    f1b = false;
    fc = 0;
    f10 = 0.0;
    f18 = true;
    delete a;
    a = 0;
    delete b;
    b = 0;
    delete c;
    c = 0;
}
