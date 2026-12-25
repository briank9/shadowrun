// STATUS: MATCH
// DOES: [Containers] Returns an iterator to the end of a list of bits.
// Src::Make(Out* o): o->a = v; o->b = 0; if (n != 0) o->Reserve(n); return o;   (thiscall on Src, 1 ptr arg)
struct Out { int a; int b; void Reserve(unsigned n); };
struct Src { unsigned n; int pad_0; int v; Out* Make(Out* o) const; };
// FUNCTION: 0043a010
Out* Src::Make(Out* o) const {
    o->a = v;
    o->b = 0;
    if (n > 0) o->Reserve(n);
    return o;
}
