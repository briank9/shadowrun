// STATUS: MATCH (returns this: eax holds this from entry)
struct S { int f_0; S* FUN_00683f60(int n); };

// FUNCTION: 00683f60
S* S::FUN_00683f60(int n) {
    f_0 += n * 88;
    return this;
}
