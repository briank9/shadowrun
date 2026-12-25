// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x56c of the object.
struct S {
    char pad_0[0x56c];
    int f_56c;
    int* FUN_00667010();
};

// FUNCTION: 00667010
int* S::FUN_00667010()
{
    return &f_56c;
}
