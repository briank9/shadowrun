// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x160 of the object.
struct S {
    char pad_0[0x160];
    int f_160;
    int* FUN_005d6b10();
};

// FUNCTION: 005d6b10
int* S::FUN_005d6b10()
{
    return &f_160;
}
