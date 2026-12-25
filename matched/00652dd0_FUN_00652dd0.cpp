// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the byte at offset 0x5d of the object to 1.
struct S {
    char pad_0[0x5d];
    char f_5d;
    void FUN_00652dd0();
};

// FUNCTION: 00652dd0
void S::FUN_00652dd0()
{
    f_5d = 1;
}
