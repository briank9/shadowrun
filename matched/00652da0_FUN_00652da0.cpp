// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x59 of the object.
struct S {
    char pad_0[0x59];
    char f_59;
    char FUN_00652da0();
};

// FUNCTION: 00652da0
char S::FUN_00652da0()
{
    return f_59;
}
