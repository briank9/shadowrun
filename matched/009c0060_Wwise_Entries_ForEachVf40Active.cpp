// STATUS: MATCH (vtable offset fix)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells all sound objects of a layer that are playing that their values have changed.
// NAME: Wwise::Layer_UpdateChildren
struct Target {
    char pad[0x14];
    short active;
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};
struct Entry {
    int f0, f4;
    Target* tgt;
    int fc, f10, f14;
};
struct Obj {
    char pad[0x14];
    Entry* begin;
    Entry* end;
    void ForEachActive();
};
// FUNCTION: 009c0060
void Obj::ForEachActive() {
    for (Entry* p = begin; p != end; ++p) {
        Target* t = p->tgt;
        if (t != 0 && t->active != 0) {
            t->vf16();
        }
    }
}
