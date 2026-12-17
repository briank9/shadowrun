// STATUS: MATCH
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
