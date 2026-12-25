// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x2718 of the object.
struct S {
    char pad_0[0x2718];
    int f_2718;
    int* FUN_00652e00();
};

// FUNCTION: 00652e00
int* S::FUN_00652e00()
{
    return &f_2718;
}
