// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the byte at offset 0x5d of the object to 1.
struct S {
    char pad_0[0x5d];
    char f_5d;
    void FUN_00409630();
};

// FUNCTION: 00409630
void S::FUN_00409630()
{
    f_5d = 1;
}
