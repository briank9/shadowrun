// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x1e4 of the object.
struct S {
    char pad_0[0x1e4];
    int f_1e4;
    int* FUN_007709f0();
};

// FUNCTION: 007709f0
int* S::FUN_007709f0()
{
    return &f_1e4;
}
