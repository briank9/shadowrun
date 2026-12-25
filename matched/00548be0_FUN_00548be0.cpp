// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xb4 of the object.
struct S {
    char pad_0[0xb4];
    int f_b4;
    int* FUN_00548be0();
};

// FUNCTION: 00548be0
int* S::FUN_00548be0()
{
    return &f_b4;
}
