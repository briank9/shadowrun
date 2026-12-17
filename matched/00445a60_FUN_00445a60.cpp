// STATUS: MATCH (returns this: eax holds this from entry)
struct S { int f_0; S* FUN_00445a60(int n); };

// FUNCTION: 00445a60
S* S::FUN_00445a60(int n) {
    f_0 += n * 44;
    return this;
}
