// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 0x5c of the object to zero.
struct S {
    char pad_0[0x5c];
    char f_5c;
    void FUN_00409610();
};

// FUNCTION: 00409610
void S::FUN_00409610()
{
    f_5c = 0;
}
