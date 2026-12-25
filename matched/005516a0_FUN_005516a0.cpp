// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the first 16-bit value of the object.
struct S {
    short f_0;
    short FUN_005516a0();
};

// FUNCTION: 005516a0
short S::FUN_005516a0()
{
    return f_0;
}
