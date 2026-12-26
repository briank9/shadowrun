// STATUS: MATCH (gen_clusters: D08)
// DOES: [Containers] Constructor of a small record from its values; the last mark is off.
// NAME: FiveFields_ctor_00bd5df0
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct P { int x, y; };
struct S {
    int a; int b; int c;
    P d;
    bool e; bool f;
    S(int a_, int b_, int c_, const P& d_, bool e_);
};

// FUNCTION: 00bd5df0
S::S(int a_, int b_, int c_, const P& d_, bool e_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(false) {}
