// STATUS: MATCH (automatch: template setter)
// DOES: [Menus] Writes the given value to the byte at offset 0x1608 of the object.
struct S {
    char pad_0[0x1608];
    char f_1608;
    void FUN_0042c570(char);
};

// FUNCTION: 0042c570
void S::FUN_0042c570(char a0)
{
    f_1608 = a0;
}
