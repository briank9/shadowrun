// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x834 of the object.
struct S {
    char pad_0[0x834];
    char f_834;
    char FUN_00797800();
};

// FUNCTION: 00797800
char S::FUN_00797800()
{
    return f_834;
}
