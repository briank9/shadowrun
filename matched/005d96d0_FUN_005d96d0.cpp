// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    int f_34;
    int* FUN_005d96d0();
};

// FUNCTION: 005d96d0
int* S::FUN_005d96d0()
{
    return &f_34;
}
