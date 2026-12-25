// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x989 of the object to 1.
struct S {
    char pad_0[0x989];
    char f_989;
    void FUN_007a9570();
};

// FUNCTION: 007a9570
void S::FUN_007a9570()
{
    f_989 = 1;
}
