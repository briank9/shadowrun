// STATUS: 69.5% Pool::Do; still differs in the and-before-call scheduling (orig: and esi before the second fn call)
extern void* g_arg_195b754;
typedef void* (__stdcall *FnT)(void*);
extern FnT g_fp_198b184;

struct Table {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(int x);
    char pad_4[0x20 - 4];
    int f20;
    int f24;
    int f28;
};

struct Heap {
    void Free(void* p, unsigned int size, int tag);
};

// FUNCTION: 00b5e030
struct Pool {
    void* ptr;
    int pad4;
    int f8;
    int fc;
    void Do();
};

void Pool::Do() {
    int esi = fc;
    FnT fn = g_fp_198b184;
    Table* t = (Table*)fn(g_arg_195b754);
    bool eq = esi == t->f28;
    t->f20 = esi;
    if (eq) t->v6(esi);
    esi = f8;
    if (esi & 0x80000000) return;
    esi &= 0x3fffffff;
    Heap* h = (Heap*)fn(g_arg_195b754);
    h->Free(ptr, esi << 4, 0x15);
}
