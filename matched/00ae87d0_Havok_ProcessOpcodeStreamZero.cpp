// STATUS: MATCH
// DOES: [Physics] Collects all triangles of a Mopp tree.
// NAME: hkMoppFindAll_queryAll
// FUNCTION: 00ae87d0
struct Pair { int a, b; };
struct Src {
    unsigned char pad[0x20];
    int f20;
};
struct Runner {
    int val;
    int pad[3];
    void Process(Pair* p, int d);
};
void __cdecl ProcessOpcodeZero(Src* s, int val) {
    Pair p;
    Runner r;
    r.val = val;
    p.a = 0;
    p.b = 0;
    r.Process(&p, s->f20);
}
