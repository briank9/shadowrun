// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of 8-byte entries between the first 32-bit value of the given record and the first 32-bit value of the object.
struct S {
    __int64* f_0;
    int FUN_005c6950(const S&) const;
};

// FUNCTION: 005c6950
int S::FUN_005c6950(const S& r) const
{
    return f_0 - r.f_0;
}
