// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first byte of the object.
struct S {
    char f_0;
    char FUN_0040e460();
};

// FUNCTION: 0040e460
char S::FUN_0040e460()
{
    return f_0;
}
