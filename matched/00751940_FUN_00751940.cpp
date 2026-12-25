// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00751940();
};

// FUNCTION: 00751940
char S::FUN_00751940()
{
    return f_0;
}
