// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00408990();
};

// FUNCTION: 00408990
char S::FUN_00408990()
{
    return f_0;
}
