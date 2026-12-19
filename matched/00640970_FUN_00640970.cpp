// STATUS: MATCH (bool b; Probe(&b); if (b) return; Use(p ? &p->m : 0);)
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
