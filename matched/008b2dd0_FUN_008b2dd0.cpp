// STATUS: MATCH
struct S {
    virtual void Vf();
    int v;
    S(int x);
};

// FUNCTION: 008b2dd0
S::S(int x) : v(x) {}
