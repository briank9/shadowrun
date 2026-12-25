// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x134 of the object.
struct S {
    char pad_0[0x134];
    int f_134;
    int* FUN_00680400();
};

// FUNCTION: 00680400
int* S::FUN_00680400()
{
    return &f_134;
}
