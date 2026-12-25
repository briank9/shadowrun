// STATUS: MATCH (automatch: template stores)
// DOES: [Game modes] Sets the byte at offset 0xbb8 of the object to zero.
struct S {
    char pad_0[0xbb8];
    char f_bb8;
    void FUN_00761670();
};

// FUNCTION: 00761670
void S::FUN_00761670()
{
    f_bb8 = 0;
}
