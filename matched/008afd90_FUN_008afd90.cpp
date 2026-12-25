// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x233 of the object to zero.
struct S {
    char pad_0[0x233];
    char f_233;
    void FUN_008afd90();
};

// FUNCTION: 008afd90
void S::FUN_008afd90()
{
    f_233 = 0;
}
