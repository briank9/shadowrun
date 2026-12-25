// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x280 of the object.
struct S {
    char pad_0[0x280];
    int f_280;
    int* FUN_0063caa0();
};

// FUNCTION: 0063caa0
int* S::FUN_0063caa0()
{
    return &f_280;
}
