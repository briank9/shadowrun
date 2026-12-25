// STATUS: MATCH (automatch: template stores)
// DOES: [Magic] Sets the byte at offset 0x904 of the object to zero.
struct S {
    char pad_0[0x904];
    char f_904;
    void FUN_00865aa0();
};

// FUNCTION: 00865aa0
void S::FUN_00865aa0()
{
    f_904 = 0;
}
