// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 9 of the object to zero.
struct S {
    char pad_0[0x9];
    char f_9;
    void FUN_00674bb0();
};

// FUNCTION: 00674bb0
void S::FUN_00674bb0()
{
    f_9 = 0;
}
