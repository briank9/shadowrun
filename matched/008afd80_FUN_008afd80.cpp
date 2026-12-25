// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x233 of the object to 1.
struct S {
    char pad_0[0x233];
    char f_233;
    void FUN_008afd80();
};

// FUNCTION: 008afd80
void S::FUN_008afd80()
{
    f_233 = 1;
}
