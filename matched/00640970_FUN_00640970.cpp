// STATUS: MATCH (bool b; Probe(&b); if (b) return; Use(p ? &p->m : 0);)
// DOES: [Network] Reads a connection number that may be unset from a message: one bit that is 1 when it is unset, and 5 bits (to offset 0x44) only when it is set.
// FUNCTION: 00640970
// FLAGS: /O2 /Gy
struct Obj2 { char pad[0x44]; int m; };
struct Q {
    void Probe(bool* b);
    void Use(void* p);
    void Fn(Obj2* p);
};
void Q::Fn(Obj2* p) {
    bool b;
    Probe(&b);
    if (b) return;
    Use(p ? &p->m : 0);
}
