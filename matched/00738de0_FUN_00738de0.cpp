// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x85 of the object.
struct S {
    char pad_0[0x85];
    char f_85;
    char FUN_00738de0();
};

// FUNCTION: 00738de0
char S::FUN_00738de0()
{
    return f_85;
}
