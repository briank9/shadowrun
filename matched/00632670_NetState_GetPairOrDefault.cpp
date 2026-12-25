// STATUS: MATCH
// DOES: [Network] Reads the shared clock of the session, if the connection is up (state 7), else sets the time to none.
struct Pair {
    int a; unsigned b;
    Pair() : a(0), b(0x80000000u) {}
    Pair(const Pair& p) : a(p.a), b(p.b) {}
    Pair& operator=(const Pair& p) { a = p.a; b = p.b; return *this; }
};
struct Source {
    char pad[0x68];
    int mode;
    Pair Get();
};
struct Context {
    char pad[0x2c1218];
    Source* src;
    int x;
    Pair value;
    void Update();
};
// FUNCTION: 00632670
void Context::Update() {
    if (src && src->mode == 7) value = src->Get();
    else value = Pair();
}
