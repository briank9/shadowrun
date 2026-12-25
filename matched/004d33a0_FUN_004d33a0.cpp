// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x98 of the object.
struct S {
    char pad_0[0x98];
    int f_98;
    int* FUN_004d33a0();
};

// FUNCTION: 004d33a0
int* S::FUN_004d33a0()
{
    return &f_98;
}
