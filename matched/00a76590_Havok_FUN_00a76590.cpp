// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x00 of the object.
// NAME: Havok_GetValue_00_00a76590
struct S {
    int f_0;
    int Havok_FUN_00a76590(int);
};

// FUNCTION: 00a76590
int S::Havok_FUN_00a76590(int a0)
{
    return f_0;
}
