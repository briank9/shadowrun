// STATUS: MATCH
// DOES: [Physics] Keeps the place for the results and collects all triangles of a Mopp tree.
// NAME: hkMoppFindAll_Run
// FUNCTION: 00ae9460
struct Pair { int a, b; };
struct Src {
    unsigned char pad[0x20];
    int f20;
};
struct Obj {
    int val;
    void Process(Pair* p, int d);
    void StoreAndProcess(Src* s, int v);
};
void Obj::StoreAndProcess(Src* s, int v) {
    val = v;
    Pair p;
    p.a = 0;
    p.b = 0;
    Process(&p, s->f20);
}
