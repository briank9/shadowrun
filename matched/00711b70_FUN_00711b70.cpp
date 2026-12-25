// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x5c of the object.
struct S {
    char pad_0[0x5c];
    char f_5c;
    char FUN_00711b70();
};

// FUNCTION: 00711b70
char S::FUN_00711b70()
{
    return f_5c;
}
