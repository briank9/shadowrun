// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x1768 of the object.
struct S {
    char pad_0[0x1768];
    int f_1768;
    int* FUN_00659190();
};

// FUNCTION: 00659190
int* S::FUN_00659190()
{
    return &f_1768;
}
