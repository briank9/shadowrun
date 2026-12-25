// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first 16-bit value of the object.
struct S {
    unsigned short f_0;
    int FUN_00630d70();
};

// FUNCTION: 00630d70
int S::FUN_00630d70()
{
    return f_0;
}
