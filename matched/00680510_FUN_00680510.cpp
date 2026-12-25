// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x29d of the object.
struct S {
    char pad_0[0x29d];
    char f_29d;
    char FUN_00680510();
};

// FUNCTION: 00680510
char S::FUN_00680510()
{
    return f_29d;
}
