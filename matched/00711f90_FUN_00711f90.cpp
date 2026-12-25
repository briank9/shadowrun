// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x3c of the object.
struct S {
    char pad_0[0x3c];
    int f_3c;
    int* FUN_00711f90();
};

// FUNCTION: 00711f90
int* S::FUN_00711f90()
{
    return &f_3c;
}
