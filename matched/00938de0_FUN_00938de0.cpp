// STATUS: MATCH (gen_clusters: D08)
// DOES: [Menus] Stores the given values at offsets 0, 8 and 4 of the object and returns the object.
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int c;
    S(int a_, int b_, int c_);
};

// FUNCTION: 00938de0
S::S(int a_, int b_, int c_) { a = a_; c = c_; b = b_; }   // body order = store order
