// STATUS: MATCH (automatch: template getter2)
// DOES: [Animation] Returns the value at +0x20 of the object minus the value at +0x1c.
// NAME: Havok_Get_Computed_00b46d70
struct S {
    char pad_0[0x1c];
    int f_1c;
    int f_20;
    int Havok_FUN_00b46d70();
};

// FUNCTION: 00b46d70
int S::Havok_FUN_00b46d70()
{
    return f_20 - f_1c;
}
