// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x86 of the object.
struct S {
    char pad_0[0x86];
    char f_86;
    char FUN_00738dd0();
};

// FUNCTION: 00738dd0
char S::FUN_00738dd0()
{
    return f_86;
}
