// STATUS: MATCH
// DOES: [Game logic] Creates a new mission script condition about weapons.
// NAME: sr::Condition_Weapon::Create
extern "C" char VT_0089be40[];
extern int G_0089be40;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
struct BaseX_0089be40 { void ctor_dtor(int x); };
struct ObjX_0089be40 : BaseX_0089be40 {
    char pad_1[0x68 - 1];
    int f68;
    int f6c;
    unsigned char f70;
    static ObjX_0089be40* ctor_dtor(int tag);
};
// FUNCTION: 0089be40
ObjX_0089be40* ObjX_0089be40::ctor_dtor(int tag) {
    ObjX_0089be40* p = (ObjX_0089be40*)DM_Mem_Alloc(0x78, tag);
    if (p != 0) {
        p->BaseX_0089be40::ctor_dtor(G_0089be40);
        *(void**)p = VT_0089be40;
        p->f68 = 1;
        p->f6c = 0;
        p->f70 = 0;
        return p;
    }
    return 0;
}
