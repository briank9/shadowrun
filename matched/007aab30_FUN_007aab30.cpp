// STATUS: MATCH
struct S {
    virtual void Vf();
    int v;
    S(int x);
};

// FUNCTION: 007aab30
S::S(int x) : v(x) {}
