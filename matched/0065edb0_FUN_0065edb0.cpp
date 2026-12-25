// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_0065edb0();
};

// FUNCTION: 0065edb0
char S::FUN_0065edb0()
{
    return f_0;
}
