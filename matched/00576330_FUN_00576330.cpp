// STATUS: MATCH (unlisted batch unlisted_3556)
struct E { int b[5]; };
struct S {
    E* f_0;
    E* FUN_00576330(int i);
};

// FUNCTION: 00576330
E* S::FUN_00576330(int i) { return &f_0[i]; }
