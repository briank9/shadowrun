// STATUS: MATCH
// DOES: [Network] Returns the sum of the 32-bit value at offset 0x10 of the object and the 32-bit value at offset 0xc of the object times 4.
struct S {
    char pad_0[0xc];
    int f_c;
    int* f_10;
    int* FUN_0063dc90();
};

// FUNCTION: 0063dc90
int* S::FUN_0063dc90()
{
    return f_10 + f_c;
}
