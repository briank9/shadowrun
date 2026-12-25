// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0xa800 of the object.
struct S {
    char pad_0[0xa800];
    int f_a800;
    int* FUN_00663290();
};

// FUNCTION: 00663290
int* S::FUN_00663290()
{
    return &f_a800;
}
