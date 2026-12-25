// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x181 of the object.
struct S {
    char pad_0[0x181];
    char f_181;
    char FUN_0068cba0();
};

// FUNCTION: 0068cba0
char S::FUN_0068cba0()
{
    return f_181;
}
