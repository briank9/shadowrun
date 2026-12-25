// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_0071e3c0();
};

// FUNCTION: 0071e3c0
char S::FUN_0071e3c0()
{
    return f_0;
}
