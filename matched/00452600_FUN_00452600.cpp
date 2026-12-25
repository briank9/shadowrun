// STATUS: MATCH (automatch: template setter)
// DOES: [Menus] Writes the given value to the byte at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    char f_58;
    void FUN_00452600(char);
};

// FUNCTION: 00452600
void S::FUN_00452600(char a0)
{
    f_58 = a0;
}
