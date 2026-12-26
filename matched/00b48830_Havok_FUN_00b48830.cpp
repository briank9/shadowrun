// STATUS: MATCH (automatch: template getteradd)
// DOES: [Containers] Returns the room of a Havok array: the low 30 bits of the value at +0x08 of the object.
// NAME: HkArray_GetCapacity_00b48830
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00b48830();
};

// FUNCTION: 00b48830
int S::Havok_FUN_00b48830()
{
    return f_8 & 0x3fffffff;
}
