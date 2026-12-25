// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0xc9 of the object to 1.
struct S {
    char pad_0[0xc9];
    char f_c9;
    void FUN_00590c40();
};

// FUNCTION: 00590c40
void S::FUN_00590c40()
{
    f_c9 = 1;
}
