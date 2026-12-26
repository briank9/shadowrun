// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of entries of 8 bytes from the value behind the argument to the value at +0x00 of the object.
// NAME: List_Count_00bd5c40
struct S {
    __int64* f_0;
    int FUN_00bd5c40(const S&) const;
};

// FUNCTION: 00bd5c40
int S::FUN_00bd5c40(const S& r) const
{
    return f_0 - r.f_0;
}
