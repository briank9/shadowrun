// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x2320 of the object.
struct S {
    char pad_0[0x2320];
    int f_2320;
    int* FUN_006632a0();
};

// FUNCTION: 006632a0
int* S::FUN_006632a0()
{
    return &f_2320;
}
