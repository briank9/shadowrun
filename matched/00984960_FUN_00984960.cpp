// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0 and 4 of the object to zero.
struct S {
    int f_0;
    int f_4;
    void FUN_00984960();
};

// FUNCTION: 00984960
void S::FUN_00984960()
{
    f_0 = 0;
    f_4 = 0;
}
