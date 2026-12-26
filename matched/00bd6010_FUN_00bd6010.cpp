// STATUS: MATCH (automatch: template itadd)
// DOES: [Animation] Moves the value at +0x00 of the object on by the argument entries of 8 bytes and returns the object.
// NAME: Value_Advance_00bd6010
struct S {
    __int64* f_0;
    S& FUN_00bd6010(int);
};

// FUNCTION: 00bd6010
S& S::FUN_00bd6010(int n)
{
    f_0 += n;
    return *this;
}
