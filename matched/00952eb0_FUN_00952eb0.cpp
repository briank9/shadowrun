// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x318 of the object.
struct S {
    char pad_0[0x318];
    int f_318;
    int* FUN_00952eb0();
};

// FUNCTION: 00952eb0
int* S::FUN_00952eb0()
{
    return &f_318;
}
