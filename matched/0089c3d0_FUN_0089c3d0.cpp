// STATUS: MATCH
// DOES: [Game logic] Creates a new mission script condition about magic, tech and items.
// NAME: sr::Condition_Equipment::Create
extern "C" char VT_0089c3d0[];
extern int G_0089c3d0;
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
struct BaseX_0089c3d0 { void ctor_dtor(int x); };
struct ObjX_0089c3d0 : BaseX_0089c3d0 {
    char pad_1[0x68 - 1];
    int f68;
    int f6c;
    unsigned char f70;
    static ObjX_0089c3d0* ctor_dtor(int tag);
};
// FUNCTION: 0089c3d0
ObjX_0089c3d0* ObjX_0089c3d0::ctor_dtor(int tag) {
    ObjX_0089c3d0* p = (ObjX_0089c3d0*)DM_Mem_Alloc(0x78, tag);
    if (p != 0) {
        p->BaseX_0089c3d0::ctor_dtor(G_0089c3d0);
        *(void**)p = VT_0089c3d0;
        p->f68 = 0;
        p->f6c = 10;
        p->f70 = 0;
        return p;
    }
    return 0;
}
