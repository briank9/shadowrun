// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_0071e3a0();
};

// FUNCTION: 0071e3a0
char S::FUN_0071e3a0()
{
    return f_0;
}
