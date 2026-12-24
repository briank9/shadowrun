// STATUS: MATCH
// DOES: [Effects] Creates an empty description of how a beam looks.
// NAME: sr::Segment::Create
extern "C" char Ent88_vftable[];
extern int g_Ent88_arg;
extern "C" void* __cdecl Ent88_Alloc(unsigned int size, int tag);
struct Ent88Base {
    void ctor_dtor(int x);
};
struct Ent88 {
    Ent88Base base;
    char pad_1[68];
    int z48;
    char pad_2[4];
    int z50;
    int z54;
    static Ent88* ctor_dtor(int tag);
};
// FUNCTION: 007f88e0
Ent88* Ent88::ctor_dtor(int tag) {
    Ent88* p = (Ent88*)Ent88_Alloc(88, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_Ent88_arg);
        *(void**)p = Ent88_vftable;
        p->z48 = 0;
        p->z50 = 0;
        p->z54 = 0;
        return p;
    }
    return 0;
}
