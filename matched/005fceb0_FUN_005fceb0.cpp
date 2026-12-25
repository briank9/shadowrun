// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first 16-bit value of the object.
struct S {
    unsigned short f_0;
    int FUN_005fceb0();
};

// FUNCTION: 005fceb0
int S::FUN_005fceb0()
{
    return f_0;
}
