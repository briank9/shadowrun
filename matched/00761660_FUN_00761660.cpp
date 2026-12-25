// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5c of the object.
struct S {
    char pad_0[0x5c];
    char f_5c;
    char FUN_00761660();
};

// FUNCTION: 00761660
char S::FUN_00761660()
{
    return f_5c;
}
