// STATUS: MATCH
// DOES: [Physics] Returns the 16-bit value at +0x1c of the first argument plus the second argument.
// NAME: Havok_Get_Computed_00abf8a0
struct S {
    char pad_0[0x1c];
    unsigned short w;
};

// FUNCTION: 00abf8a0
int Havok_FUN_00abf8a0(S* s, int b)
{
    return s->w + b;
}
