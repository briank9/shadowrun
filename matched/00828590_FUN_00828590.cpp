// STATUS: MATCH
// DOES: [Audio] Creates a new mission script action that makes a character speak.
// NAME: sr::Action_Vocalization::Create
extern "C" char Ent90_vftable[];
extern int g_Ent90_arg;
extern "C" void* __cdecl Ent90_Alloc(unsigned int size, int tag);
struct Ent90Base {
    void ctor_dtor(int x);
};
struct Ent90 {
    Ent90Base base;
    char pad_1[84];
    int z58;
    char pad_2[4];
    int z60;
    int z64;
    static Ent90* ctor_dtor(int tag);
};
// FUNCTION: 00828590
Ent90* Ent90::ctor_dtor(int tag) {
    Ent90* p = (Ent90*)Ent90_Alloc(104, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_Ent90_arg);
        *(void**)p = Ent90_vftable;
        p->z60 = 0;
        p->z64 = 0;
        p->z58 = 0;
        return p;
    }
    return 0;
}
