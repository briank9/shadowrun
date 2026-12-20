// STATUS: 21.6%
// FLAGS: /O1 /Gy /MD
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
