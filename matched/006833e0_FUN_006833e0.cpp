// STATUS: MATCH
// bool Foo(Thing*): local bool in the dead arg slot, passed by address to Ref; Other(t) when it is false
struct Thing { char pad_0[0x44]; int v44; };
struct Mgr {
    void Ref(bool* b);
    void Other(Thing* t);
    void Foo(Thing* t);
};
// FUNCTION: 006833e0
void Mgr::Foo(Thing* t) {
    bool ok = t->v44 == (int)0x80000000;
    Ref(&ok);
    if (!ok) Other(t);
}
