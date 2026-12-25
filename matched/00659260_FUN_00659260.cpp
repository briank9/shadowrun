// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x234 of the object.
struct S {
    char pad_0[0x234];
    int f_234;
    int* FUN_00659260();
};

// FUNCTION: 00659260
int* S::FUN_00659260()
{
    return &f_234;
}
