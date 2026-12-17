// STATUS: MATCH (unlisted batch unlisted_3654)
struct E { int b[5]; };
struct S {
    E* f_0;
    E* FUN_00ac9c60(int i);
};

// FUNCTION: 00ac9c60
E* S::FUN_00ac9c60(int i) { return &f_0[i]; }
