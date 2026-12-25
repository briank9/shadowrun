// STATUS: MATCH (automatch: template getter)
// DOES: [Magic] Returns the byte at offset 0x904 of the object.
struct S {
    char pad_0[0x904];
    char f_904;
    char FUN_00865ab0();
};

// FUNCTION: 00865ab0
char S::FUN_00865ab0()
{
    return f_904;
}
