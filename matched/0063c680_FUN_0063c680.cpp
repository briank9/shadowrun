// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x48 of the object to 1.
struct S {
    char pad_0[0x48];
    char f_48;
    void FUN_0063c680();
};

// FUNCTION: 0063c680
void S::FUN_0063c680()
{
    f_48 = 1;
}
