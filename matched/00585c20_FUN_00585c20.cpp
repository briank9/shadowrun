// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x390 of the object.
struct S {
    char pad_0[0x390];
    int f_390;
    int* FUN_00585c20();
};

// FUNCTION: 00585c20
int* S::FUN_00585c20()
{
    return &f_390;
}
