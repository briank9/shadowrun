// STATUS: MATCH (automatch: template getteradd)
// DOES: [Containers] Returns the room of a Havok array: the low 30 bits of the value at +0x08 of the object.
// NAME: HkArray_GetCapacity_00adc6a0
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00adc6a0();
};

// FUNCTION: 00adc6a0
int S::Havok_FUN_00adc6a0()
{
    return f_8 & 0x3fffffff;
}
