// STATUS: MATCH
// DOES: [Containers] Creates an iterator over a list and sets it to the first entry.
struct Src7a8490 {
    int f0;
    const unsigned* p4;
};
struct S007a8490 {
    Src7a8490* a;
    unsigned b;
    S007a8490* Init(Src7a8490* s);
};
// FUNCTION: 007a8490
S007a8490* S007a8490::Init(Src7a8490* s) {
    *(volatile unsigned*)&b = 0;
    a = s;
    b = *s->p4;
    return this;
}
