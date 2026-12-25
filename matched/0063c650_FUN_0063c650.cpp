// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 1 to the 32-bit value at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    int f_44;
    void FUN_0063c650();
};

// FUNCTION: 0063c650
void S::FUN_0063c650()
{
    f_44 += 1;
}
