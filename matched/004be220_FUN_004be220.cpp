// STATUS: MATCH (automatch: template arrayat)
// DOES: [Containers] Returns the address of one entry of the array of 8-byte entries that starts at the object.
struct S {
    __int64 f_0[1];
    __int64* FUN_004be220(int);
};

// FUNCTION: 004be220
__int64* S::FUN_004be220(int i)
{
    return &f_0[i];
}
