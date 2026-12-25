// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0x694 of the object.
struct S {
    char pad_0[0x694];
    int f_694;
    int* FUN_0078ae70();
};

// FUNCTION: 0078ae70
int* S::FUN_0078ae70()
{
    return &f_694;
}
