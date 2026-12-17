// STATUS: MATCH (unlisted batch unlisted_3543)
struct E { int b[160]; };
struct S {
    E* f_0;
    E* FUN_00454240(int i);
};

// FUNCTION: 00454240
E* S::FUN_00454240(int i) { return &f_0[i]; }
