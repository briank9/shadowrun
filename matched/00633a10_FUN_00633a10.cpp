// STATUS: MATCH
// DOES: [Core] Sets the bytes at offsets 0x44 and 0x4e of the object to 1.
struct S {
    char pad_0[0x44];
    char f_44;
    char pad_45[9];
    char f_4e;
    void FUN_00633a10();
};

// FUNCTION: 00633a10
void S::FUN_00633a10()
{
    f_44 = 1;
    f_4e = 1;
}
