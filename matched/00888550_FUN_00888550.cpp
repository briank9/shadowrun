// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Weapons] Returns the address of the part at offset 0x3f4 of the object.
struct S {
    char pad_0[0x3f4];
    int f_3f4;
    int* FUN_00888550();
};

// FUNCTION: 00888550
int* S::FUN_00888550()
{
    return &f_3f4;
}
