// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x690 of the object.
struct S {
    char pad_0[0x690];
    int f_690;
    int* FUN_007504f0();
};

// FUNCTION: 007504f0
int* S::FUN_007504f0()
{
    return &f_690;
}
