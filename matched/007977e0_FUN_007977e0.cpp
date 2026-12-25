// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x3b8 of the object.
struct S {
    char pad_0[0x3b8];
    int f_3b8;
    int* FUN_007977e0();
};

// FUNCTION: 007977e0
int* S::FUN_007977e0()
{
    return &f_3b8;
}
