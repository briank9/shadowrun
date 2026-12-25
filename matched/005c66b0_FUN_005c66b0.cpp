// STATUS: MATCH (automatch: template index)
// DOES: [Containers] Returns the address of one entry of an array of 8-byte entries, whose pointer is at offset 4 of the object.
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_005c66b0(int);
};

// FUNCTION: 005c66b0
__int64* S::FUN_005c66b0(int i)
{
    return &f_4[i];
}
