// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a Havok array for a short time (entries of 64 bytes): sets the stack memory of the thread back to its start; when the array has moved to other memory of its own, that is freed too.
// NAME: HkLocalArray_dtor64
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
struct Pool {
    void* ptr;
    int pad4;
    unsigned int f8;
    int fc;
    void Do();
};
// FUNCTION: 00b5df60
void Pool::Do() {
    int esi = fc;
    FnT fn = g_fp_198b184;
    Table* t = (Table*)fn(g_arg_195b754);
    if (esi == t->f28) {
        t->f20 = esi;
        t->v6(esi);
    } else {
        t->f20 = esi;
    }
    unsigned int const& cap = f8;
    if ((cap & 0x80000000u) == 0) {
        unsigned int n = cap & 0x3fffffffu;
        Heap* h = (Heap*)fn(g_arg_195b754);
        h->Free(ptr, n * 64, 0x15);
    }
}
