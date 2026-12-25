// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0xa98 of the object.
struct S {
    char pad_0[0xa98];
    int f_a98;
    int* FUN_0063c730();
};

// FUNCTION: 0063c730
int* S::FUN_0063c730()
{
    return &f_a98;
}
