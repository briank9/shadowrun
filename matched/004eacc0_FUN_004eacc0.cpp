// STATUS: MATCH (unlisted_3552: 20-byte element indexing from the base pointer at [this])
struct E20 { int b[5]; };
struct S {
    E20* f_0;
    E20* FUN_004eacc0(int i);
};
// FUNCTION: 004eacc0
E20* S::FUN_004eacc0(int i) {
    return &f_0[i];
}
