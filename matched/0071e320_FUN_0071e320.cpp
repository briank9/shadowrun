// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Core] Returns the address of the part at offset 0xf90 of the object.
struct S {
    char pad_0[0xf90];
    int f_f90;
    int* FUN_0071e320();
};

// FUNCTION: 0071e320
int* S::FUN_0071e320()
{
    return &f_f90;
}
