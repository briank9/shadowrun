// STATUS: MATCH
// FUN_005f2c50 (20 bytes): this->v += n * 40, returns this
struct S {
    int v;
    S* FUN_005f2c50(int n);
};

// FUNCTION: 005f2c50
S* S::FUN_005f2c50(int n) { v += n * 40; return this; }
