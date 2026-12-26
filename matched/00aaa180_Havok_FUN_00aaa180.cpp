// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00aaa180
struct S {
    char f_0;
    int Havok_FUN_00aaa180();
};

// FUNCTION: 00aaa180
int S::Havok_FUN_00aaa180()
{
    return f_0;
}
