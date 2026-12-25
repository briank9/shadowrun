// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xd8 of the object.
struct S {
    char pad_0[0xd8];
    int f_d8;
    int* FUN_0069eec0();
};

// FUNCTION: 0069eec0
int* S::FUN_0069eec0()
{
    return &f_d8;
}
