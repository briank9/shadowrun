// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x54 of the object to 1.
struct S {
    char pad_0[0x54];
    char f_54;
    void FUN_0076ff80();
};

// FUNCTION: 0076ff80
void S::FUN_0076ff80()
{
    f_54 = 1;
}
