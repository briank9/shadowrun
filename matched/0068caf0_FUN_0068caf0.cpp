// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0xcc of the object.
struct S {
    char pad_0[0xcc];
    int f_cc;
    int* FUN_0068caf0();
};

// FUNCTION: 0068caf0
int* S::FUN_0068caf0()
{
    return &f_cc;
}
