// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xac of the object.
struct S {
    char pad_0[0xac];
    int f_ac;
    int* FUN_0082e8c0();
};

// FUNCTION: 0082e8c0
int* S::FUN_0082e8c0()
{
    return &f_ac;
}
