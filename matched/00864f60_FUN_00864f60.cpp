// STATUS: MATCH
// DOES: [Tech] Creates a new hologram tech.
// NAME: sr::Hologram::Create
extern "C" void* __cdecl Mem_New90(unsigned int size, void* heap);
extern "C" char Mgr_vftable[];
extern int g_mgr_base_arg;
extern "C" int __cdecl Mgr_GetSub(void);

struct MgrSub {
    void ctor(int v);
};
struct Mgr {
    void base_ctor(int v);
    char pad0[0x48];
    int i48;
    int i4c;
    MgrSub sub50;
    char pad54[0x2c];
    float f80;
    unsigned char b84;
    static Mgr* create(void* heap);
};

// FUNCTION: 00864f60
Mgr* Mgr::create(void* heap) {
    Mgr* p = (Mgr*)Mem_New90(0x90, heap);
    if (p != 0) {
        p->base_ctor(g_mgr_base_arg);
        *(void**)p = Mgr_vftable;
        p->i48 = 0;
        p->i4c = 0;
        p->f80 = 0;
        p->b84 = 1;
        p->sub50.ctor(Mgr_GetSub());
        return p;
    }
    return 0;
}
