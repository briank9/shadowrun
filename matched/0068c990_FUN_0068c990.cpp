// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x1c4 of the object.
struct S {
    char pad_0[0x1c4];
    int f_1c4;
    int* FUN_0068c990();
};

// FUNCTION: 0068c990
int* S::FUN_0068c990()
{
    return &f_1c4;
}
