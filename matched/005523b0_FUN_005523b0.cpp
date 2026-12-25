// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 8-byte entries, whose pointer is at offset 0x274 of the object.
struct S {
    char pad_0[0x274];
    __int64* f_274;
    __int64* FUN_005523b0(int);
};

// FUNCTION: 005523b0
__int64* S::FUN_005523b0(int i)
{
    return &f_274[i];
}
