// STATUS: MATCH
// FUN_005f29e0 (20 bytes): this->v += n * 40, returns this
struct S {
    int v;
    S* FUN_005f29e0(int n);
};

// FUNCTION: 005f29e0
S* S::FUN_005f29e0(int n) { v += n * 40; return this; }
