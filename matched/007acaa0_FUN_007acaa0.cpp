// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x7fc of the object and the 32-bit value at offset 0x364 of the object times 4.
// FUNCTION: 007acaa0
struct S {
    char pad_0[0x364];
    int idx;
    char pad_1[0x7fc - 0x368];
    int* base;
    int* FUN_007acaa0();
};
int* S::FUN_007acaa0()
{
    return &base[idx];
}
