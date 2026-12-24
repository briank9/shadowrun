// STATUS: MATCH
// DOES: [Economy] Creates a new mission script action for the buy screen.
// NAME: sr::Action_BuyMenu::Create
// FUNCTION: 00824210
extern "C" char R_vftable[];
extern int g_R_arg;
extern "C" void* __cdecl R_Mem_Alloc(unsigned int size, int tag);
struct RBase {
    void ctor_dtor(int x);
};
struct R {
    RBase base;
    char pad_1[0x57];
    int f58;
    int f5c;
    int f60;
    static R* ctor_dtor(int tag);
};
R* R::ctor_dtor(int tag) {
    R* p = (R*)R_Mem_Alloc(0x64, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_R_arg);
        p->f58 = 1;
        p->f5c = 1;
        *(void**)p = R_vftable;
        p->f60 = 0;
        return p;
    }
    return 0;
}
