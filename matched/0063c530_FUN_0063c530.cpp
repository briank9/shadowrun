// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x2f0 of the object.
struct S {
    char pad_0[0x2f0];
    int f_2f0;
    int* FUN_0063c530();
};

// FUNCTION: 0063c530
int* S::FUN_0063c530()
{
    return &f_2f0;
}
