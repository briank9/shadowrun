// STATUS: MATCH
// FUNCTION: 00bdbf20
// FLAGS: /O2 /Gy
// DOES: [Physics] Goes through pairs of objects that are no longer near and tells the function for the two kinds of objects.
// NAME: hkTypedBroadPhaseDispatcher_RemovePairs
struct Item { char pad[4]; signed char type; };
struct Pair { Item* a; Item* b; };
struct Handler {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03(Pair* p);
};
struct Disp {
    Handler* table[64];
    void Dispatch(Pair* p, int count);
};
void Disp::Dispatch(Pair* p, int count) {
    while (--count >= 0) {
        Item* a = p->a;
        Item* b = p->b;
        table[a->type * 8 + b->type]->vf03(p);
        ++p;
    }
}
