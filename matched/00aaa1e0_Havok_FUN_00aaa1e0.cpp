// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x00 of the object.
// NAME: Havok_GetWord_00_00aaa1e0
struct S {
    unsigned short f_0;
    int Havok_FUN_00aaa1e0();
};

// FUNCTION: 00aaa1e0
int S::Havok_FUN_00aaa1e0()
{
    return f_0;
}
