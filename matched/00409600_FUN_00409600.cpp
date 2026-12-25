// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 0x5c of the object to 1.
struct S {
    char pad_0[0x5c];
    char f_5c;
    void FUN_00409600();
};

// FUNCTION: 00409600
void S::FUN_00409600()
{
    f_5c = 1;
}
