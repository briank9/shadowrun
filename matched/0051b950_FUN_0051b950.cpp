// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of 8-byte entries between the first 32-bit value of the given record and the first 32-bit value of the object.
struct S {
    __int64* f_0;
    int FUN_0051b950(const S&) const;
};

// FUNCTION: 0051b950
int S::FUN_0051b950(const S& r) const
{
    return f_0 - r.f_0;
}
