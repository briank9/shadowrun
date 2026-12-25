// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0xa048 of the object to zero.
struct S {
    char pad_0[0xa048];
    char f_a048;
    void FUN_0074b9d0();
};

// FUNCTION: 0074b9d0
void S::FUN_0074b9d0()
{
    f_a048 = 0;
}
