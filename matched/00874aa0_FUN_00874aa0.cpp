// STATUS: MATCH
// DOES: [Tech] Creates a new glider tech.
// NAME: sr::Glider::Create
extern char Obj58_vftable[];
extern int g_obj58_arg;
extern "C" void* __cdecl Obj58_Mem_Alloc(unsigned int size, int tag);
struct Obj58Base {
    void ctor_dtor(int x);
};
struct Obj58 {
    Obj58Base base;
    char pad_1[0x47];
    char flag48;
    float f4c;
    int f50;
    static Obj58* ctor_dtor(int tag);
};

// FUNCTION: 00874aa0
Obj58* Obj58::ctor_dtor(int tag) {
    Obj58* p = (Obj58*)Obj58_Mem_Alloc(0x58, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_obj58_arg);
        *(void**)p = Obj58_vftable;
        p->f50 = 0;
        p->flag48 = 0;
        p->f4c = 0.0f;
        return p;
    }
    return 0;
}
