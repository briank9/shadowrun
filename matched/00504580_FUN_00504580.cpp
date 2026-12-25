// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x18 of the object.
struct S {
    char pad_0[0x18];
    char f_18;
    int FUN_00504580();
};

// FUNCTION: 00504580
int S::FUN_00504580()
{
    return f_18;
}
