// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Weapons] Returns the address of the part at offset 0xbec of the object.
struct S {
    char pad_0[0xbec];
    int f_bec;
    int* FUN_00888530();
};

// FUNCTION: 00888530
int* S::FUN_00888530()
{
    return &f_bec;
}
