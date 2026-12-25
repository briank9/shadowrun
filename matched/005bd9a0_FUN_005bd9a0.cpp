// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the byte at offset 0x18 of the object to 1.
struct S {
    char pad_0[0x18];
    char f_18;
    void FUN_005bd9a0();
};

// FUNCTION: 005bd9a0
void S::FUN_005bd9a0()
{
    f_18 = 1;
}
