// STATUS: MATCH
// DOES: [Audio] Creates an empty object for the announcements of a game type.
// NAME: sr::srGameTypeSound::Create
extern "C" char Ent32_vftable[];
extern int g_ent32_arg;
extern "C" void* __cdecl Ent32_Alloc(unsigned int size, int tag);
struct EntBase3 {
    void ctor_dtor(int x);
};
struct Ent32 {
    EntBase3 base;
    char pad_1[8];
    int z0c;
    int z10;
    char pad_2[8];
    int z1c;
    static Ent32* ctor_dtor(int tag);
};
// FUNCTION: 007560d0
Ent32* Ent32::ctor_dtor(int tag) {
    Ent32* p = (Ent32*)Ent32_Alloc(0x20, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_ent32_arg);
        *(void**)p = Ent32_vftable;
        p->z0c = 0;
        p->z10 = 0;
        p->z1c = -1;
        return p;
    }
    return 0;
}
