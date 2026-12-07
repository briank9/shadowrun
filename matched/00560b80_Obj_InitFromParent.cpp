// STATUS: 60.0% prologue order differs: original does push esi; mov esi,ecx; then param load; ours loads p before this
struct Sync {
    void ResetEventAndEnter();
};
struct Src {
    char pad_0[4];
    int* link;
    char pad_8[4];
    Sync sync;
};
struct Obj {
    Src* parent;
    int value;
    Obj* InitFromParent(Src* p);
};
// FUNCTION: 00560b80
Obj* Obj::InitFromParent(Src* p) {
    value = 0;
    parent = p;
    p->sync.ResetEventAndEnter();
    value = *p->link;
    return this;
}
