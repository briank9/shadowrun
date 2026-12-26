// STATUS: MATCH (automatch: template getteradd)
// DOES: [Containers] Returns the room of a Havok array: the low 30 bits of the value at +0x08 of the object.
// NAME: HkArray_GetCapacity_00aaae40
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00aaae40();
};

// FUNCTION: 00aaae40
int S::Havok_FUN_00aaae40()
{
    return f_8 & 0x3fffffff;
}
