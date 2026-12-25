// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_00408970();
};

// FUNCTION: 00408970
char S::FUN_00408970()
{
    return f_0;
}
