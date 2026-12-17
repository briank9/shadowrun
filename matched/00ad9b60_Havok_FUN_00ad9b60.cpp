// STATUS: MATCH (unlisted batch unlisted_3655)
struct S {
    bool f0;
    void* f4;
    S* FUN_00ad9b60(void* x);
};

// FUNCTION: 00ad9b60
S* S::FUN_00ad9b60(void* x) { f0 = true; f4 = x; return this; }
