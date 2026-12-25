// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x371 of the object.
struct S {
    char pad_0[0x371];
    char f_371;
    char FUN_006a0660();
};

// FUNCTION: 006a0660
char S::FUN_006a0660()
{
    return f_371;
}
