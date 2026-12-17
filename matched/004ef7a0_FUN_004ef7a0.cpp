// STATUS: 20.5% vptr store comes after the p4 store (ours); original stores vptr, zero, then arg; mem-init and body forms and temp-zero variants tried
struct Rec { int pad; int f; };
struct S {
    virtual void Vf();
    void* p4;
    int p8;
    S(void* a, Rec* r);
};

// FUNCTION: 004ef7a0
S::S(void* a, Rec* r)
{
    p8 = 0;
    p4 = a;
    if (r) p8 = r->f;
}
