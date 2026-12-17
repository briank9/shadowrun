// STATUS: MATCH (returns this: eax holds this from entry)
struct S { int f_0, f_4, f_8, f_c, f_10, f_14; S* FUN_008f31c0(); };

// FUNCTION: 008f31c0
S* S::FUN_008f31c0() {
    f_0 = 0; f_4 = 0; f_8 = (int)0x80000000; f_c = 0; f_10 = 0; f_14 = (int)0x80000000;
    return this;
}
