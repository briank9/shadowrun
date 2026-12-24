// STATUS: MATCH
// DOES: [Particles] Creates empty settings of a movement in which particles speed up in a direction, by class number.
// NAME: PixelStorm::Accelerated::Create
extern "C" char Ent70_vftable[];
extern int g_ent70_arg;
extern "C" void* __cdecl Ent70_Alloc(unsigned int size, int tag);
struct EntBase2 {
    void ctor_dtor(int x);
};
struct Ent70 {
    EntBase2 base;
    char pad_1[0x5c];
    int z60;
    int z64;
    int z68;
    static Ent70* ctor_dtor(int tag);
};
// FUNCTION: 006e8e90
Ent70* Ent70::ctor_dtor(int tag) {
    Ent70* p = (Ent70*)Ent70_Alloc(0x70, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_ent70_arg);
        *(void**)p = Ent70_vftable;
        p->z60 = 0;
        p->z64 = 0;
        p->z68 = 0;
        return p;
    }
    return 0;
}
