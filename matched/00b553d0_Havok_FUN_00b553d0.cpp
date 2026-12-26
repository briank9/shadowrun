// STATUS: MATCH (automatch: template getteradd)
// DOES: [Containers] Returns the room of a Havok array: the low 30 bits of the value at +0x08 of the object.
// NAME: HkArray_GetCapacity_00b553d0
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00b553d0();
};

// FUNCTION: 00b553d0
int S::Havok_FUN_00b553d0()
{
    return f_8 & 0x3fffffff;
}
