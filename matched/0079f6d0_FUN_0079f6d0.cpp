// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x34 of the object.
struct S {
    char pad_0[0x34];
    int f_34;
    int* FUN_0079f6d0();
};

// FUNCTION: 0079f6d0
int* S::FUN_0079f6d0()
{
    return &f_34;
}
