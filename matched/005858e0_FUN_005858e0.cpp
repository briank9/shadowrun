// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Physics] Returns the address of the part at offset 0x340 of the object.
struct S {
    char pad_0[0x340];
    int f_340;
    int* FUN_005858e0();
};

// FUNCTION: 005858e0
int* S::FUN_005858e0()
{
    return &f_340;
}
