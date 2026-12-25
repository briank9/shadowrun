// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xf4 of the object.
struct S {
    char pad_0[0xf4];
    int f_f4;
    int* FUN_0042e600();
};

// FUNCTION: 0042e600
int* S::FUN_0042e600()
{
    return &f_f4;
}
