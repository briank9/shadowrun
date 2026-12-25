// STATUS: MATCH (unlisted_3629: two bool flags set)
// DOES: [Core] Sets the bytes at offsets 0x3e9 and 0x3e8 of the object to 1.
struct S {
    char pad_0[0x3e8];
    bool f_3e8;
    bool f_3e9;
    void FUN_008cf050();
};

// FUNCTION: 008cf050
void S::FUN_008cf050()
{
    f_3e9 = true;
    f_3e8 = true;
}
