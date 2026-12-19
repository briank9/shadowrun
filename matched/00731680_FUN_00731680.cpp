// FUNCTION: 0x00731680
// STATUS: PARTIAL (0.0%)
struct Obj {
    virtual void scalar_dtor(int flags);
};
struct Slot {
    char pad[0x20];
};
struct Entry {
    char pad[0x2c];
    Obj* p0;
    Obj* p1;
    Obj* p2;
    Obj* p3;
};
struct Owner {
    void Clear(int idx);
};
void Owner::Clear(int idx) {
    Entry* e = (Entry*)((char*)this + (idx << 5));
    if (e->p0) e->p0->scalar_dtor(1);
    if (e->p1) e->p1->scalar_dtor(1);
    if (e->p2) e->p2->scalar_dtor(1);
    if (e->p3) e->p3->scalar_dtor(1);
    e->p0 = 0;
    e->p2 = 0;
    e->p1 = 0;
    e->p3 = 0;
}
