// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x23c of the object.
struct S {
    char pad_0[0x23c];
    int f_23c;
    int* FUN_00976700();
};

// FUNCTION: 00976700
int* S::FUN_00976700()
{
    return &f_23c;
}
