// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0x145 of the object to 1.
struct S {
    char pad_0[0x145];
    char f_145;
    void FUN_005728d0();
};

// FUNCTION: 005728d0
void S::FUN_005728d0()
{
    f_145 = 1;
}
