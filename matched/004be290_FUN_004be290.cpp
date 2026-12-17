// STATUS: MATCH (unlisted batch unlisted_3550)
struct E { int b[6]; };
struct S {
    E* f_0;
    E* FUN_004be290(int i);
};

// FUNCTION: 004be290
E* S::FUN_004be290(int i) { return &f_0[i]; }
