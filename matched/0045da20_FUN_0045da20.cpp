// STATUS: MATCH (returns this: eax holds this from entry)
struct S { int f_0; S* FUN_0045da20(int n); };

// FUNCTION: 0045da20
S* S::FUN_0045da20(int n) {
    f_0 += n * -24;
    return this;
}
