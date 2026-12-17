// STATUS: MATCH (gen_clusters: D10)
// ctor: members zeroed in the init list, then copied in the body (the zero stores stay: the argument may alias).
struct C { int a; int x; int y; };
struct It {
    C* c;
    int x;
    int y;
    It(C* p);
};

// FUNCTION: 00892230
It::It(C* p) : x(0), y(0) { c = p; x = p->x; y = p->y; }
