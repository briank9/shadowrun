// STATUS: MATCH (gen_clusters: D08)
// DOES: [Containers] Fills a new entry of a sorted tree: stores the three links, copies the 16 bytes of the value and sets the two marks (colour and end entry).
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct P { double x, y; };
struct S {
    int a; int b; int c;
    P d;
    bool e; bool f;
    S(int a_, int b_, int c_, const P& d_, bool e_);
};

// FUNCTION: 004d3df0
S::S(int a_, int b_, int c_, const P& d_, bool e_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(false) {}
