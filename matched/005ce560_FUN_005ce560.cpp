// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x284 of the object.
struct S {
    char pad_0[0x284];
    int f_284;
    int* FUN_005ce560();
};

// FUNCTION: 005ce560
int* S::FUN_005ce560()
{
    return &f_284;
}
