// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x35c of the object and the 32-bit value at offset 0x364 of the object times 4.
// FUNCTION: 007aca90
struct S {
    char pad_0[0x35c];
    int* base;
    char pad_1[4];
    int idx;
    int* FUN_007aca90();
};
int* S::FUN_007aca90()
{
    return &base[idx];
}
