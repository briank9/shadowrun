// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [AI] Returns the address of the part at offset 0x1cc of the object.
struct S {
    char pad_0[0x1cc];
    int f_1cc;
    int* FUN_007709e0();
};

// FUNCTION: 007709e0
int* S::FUN_007709e0()
{
    return &f_1cc;
}
