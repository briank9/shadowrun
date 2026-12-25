// STATUS: MATCH
// DOES: [Network] Writes a number of a connection into a message: one bit that is 1 when it is unset, and the number (offset 0x44) only when it is set.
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
