// STATUS: MATCH (gen_clusters: D08)
// DOES: [Core] Creates a record from three values, a 16-byte block and a flag.
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct P { int x; int y; __int64 z; P(const P& o) : x(o.x), y(o.y), z(o.z) {} };
struct S {
    int a; int b; int c;
    P d;
    bool e; bool f;
    S(int a_, int b_, int c_, const P& d_, bool e_);
};

// FUNCTION: 004ccba0
S::S(int a_, int b_, int c_, const P& d_, bool e_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(false) {}
