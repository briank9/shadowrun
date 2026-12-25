// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x1f2 of the object.
struct S {
    char pad_0[0x1f2];
    char f_1f2;
    char FUN_00680480();
};

// FUNCTION: 00680480
char S::FUN_00680480()
{
    return f_1f2;
}
