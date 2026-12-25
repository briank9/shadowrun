// STATUS: MATCH (gen_clusters: D08)
// DOES: [Containers] Fills a new entry of a sorted tree: stores the three links, copies the 12 bytes of the value and sets the two marks (colour and end entry).
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct P { __int64 x; int y; P(const P& o) : x(o.x), y(o.y) {} };
struct S {
    int a; int b; int c;
    P d;
    bool e; bool f;
    S(int a_, int b_, int c_, const P& d_, bool e_);
};

// FUNCTION: 00560a80
S::S(int a_, int b_, int c_, const P& d_, bool e_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(false) {}
