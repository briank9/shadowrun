// STATUS: MATCH
// DOES: [Game logic] Creates a new mission script condition about the selection wheel.
// NAME: sr::Condition_BindingMenu::Create
// FUNCTION: 00899ae0
extern "C" char Q_vftable[];
extern int g_Q_arg;
extern "C" void* __cdecl Q_Mem_Alloc(unsigned int size, int tag);
struct QBase {
    void ctor_dtor(int x);
};
struct Q {
    QBase base;
    char pad_1[0x67];
    int f68;
    int f6c;
    unsigned char b70;
    static Q* ctor_dtor(int tag);
};
Q* Q::ctor_dtor(int tag) {
    Q* p = (Q*)Q_Mem_Alloc(0x78, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_Q_arg);
        *(void**)p = Q_vftable;
        p->f68 = 0;
        p->f6c = 0;
        p->b70 = 0;
        return p;
    }
    return 0;
}
