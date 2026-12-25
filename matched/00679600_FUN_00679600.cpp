// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0xd68 of the object.
struct S {
    char pad_0[0xd68];
    int f_d68;
    int* FUN_00679600();
};

// FUNCTION: 00679600
int* S::FUN_00679600()
{
    return &f_d68;
}
