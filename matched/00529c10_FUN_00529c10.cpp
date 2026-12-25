// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first 16-bit value of the object.
struct S {
    short f_0;
    short FUN_00529c10();
};

// FUNCTION: 00529c10
short S::FUN_00529c10()
{
    return f_0;
}
