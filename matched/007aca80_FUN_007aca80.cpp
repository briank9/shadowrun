// STATUS: MATCH (unlisted_3809: returns f_354 + f_364 as int*)
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x354 of the object and the 32-bit value at offset 0x364 of the object times 4.
struct S {
    char pad_0[0x354];
    int* f_354;
    char pad_358[0xc];
    int f_364;
    int* FUN_007aca80();
};

// FUNCTION: 007aca80
int* S::FUN_007aca80()
{
    return f_354 + f_364;
}
