// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x4d8 of the object to 1.
struct S {
    char pad_0[0x4d8];
    char f_4d8;
    void FUN_00848160();
};

// FUNCTION: 00848160
void S::FUN_00848160()
{
    f_4d8 = 1;
}
