// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00633ae0();
};

// FUNCTION: 00633ae0
char S::FUN_00633ae0()
{
    return f_0;
}
