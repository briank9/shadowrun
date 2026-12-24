// STATUS: MATCH
// DOES: [Lights] Creates an empty description of a visible shaft of light.
// NAME: Elemental::LightShaft::Create
extern "C" char Ent56_vftable[];
extern int g_ent56_arg;
extern "C" void* __cdecl Ent56_Alloc(unsigned int size, int tag);
struct EntBase {
    void ctor_dtor(int x);
};
struct Ent {
    EntBase base;
    char pad_1[0x3c];
    int z40;
    int pad44;
    int z48;
    int z4c;
    static Ent* ctor_dtor(int tag);
};
// FUNCTION: 0056fe20
Ent* Ent::ctor_dtor(int tag) {
    Ent* p = (Ent*)Ent56_Alloc(0x50, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_ent56_arg);
        *(void**)p = Ent56_vftable;
        p->z40 = 0;
        p->z48 = 0;
        p->z4c = 0;
        return p;
    }
    return 0;
}
