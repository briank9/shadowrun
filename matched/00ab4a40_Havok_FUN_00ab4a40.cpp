// STATUS: MATCH (automatch: template getter2)
// DOES: [Physics] Returns the value at +0x1c of the object at +0x28 of the object.
// NAME: Havok_Get_Computed_00ab4a40
struct T;
struct S {
    char pad_0[0x28];
    T* f_28;
    int Havok_FUN_00ab4a40();
};
struct T {
    char pad_0[0x1c];
    int f_1c;
};

// FUNCTION: 00ab4a40
int S::Havok_FUN_00ab4a40()
{
    return f_28->f_1c;
}
