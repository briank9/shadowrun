// STATUS: MATCH (automatch: template getteradd)
// DOES: [Containers] Returns the room of a Havok array: the low 30 bits of the value at +0x08 of the object.
// NAME: HkArray_GetCapacity_00b49380
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00b49380();
};

// FUNCTION: 00b49380
int S::Havok_FUN_00b49380()
{
    return f_8 & 0x3fffffff;
}
