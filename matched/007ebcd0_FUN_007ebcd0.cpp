// STATUS: MATCH (gen_clusters: D08)
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct P { int x; __int64 y; P(const P& o) : x(o.x), y(o.y) {} };
struct S {
    int a; int b; int c;
    P d;
    bool e; bool f;
    S(int a_, int b_, int c_, const P& d_, bool e_);
};

// FUNCTION: 007ebcd0
S::S(int a_, int b_, int c_, const P& d_, bool e_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(false) {}
