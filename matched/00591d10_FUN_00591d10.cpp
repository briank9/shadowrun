// STATUS: MATCH
// DOES: [Core] Returns a bit iterator to the end of a list of bits.
struct Out { int a; int b; void Init(unsigned n); };
struct Src {
    unsigned n;
    int pad;
    int x;
    Out* FUN_00591d10(Out* o);
};

// FUNCTION: 00591d10
Out* Src::FUN_00591d10(Out* o)
{
    o->a = x;
    o->b = 0;
    if (n > 0) o->Init(n);
    return o;
}
