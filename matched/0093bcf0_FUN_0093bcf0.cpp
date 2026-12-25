// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of 4-byte entries between the first 32-bit value of the given record and the first 32-bit value of the object.
struct S {
    int* f_0;
    int FUN_0093bcf0(const S&) const;
};

// FUNCTION: 0093bcf0
int S::FUN_0093bcf0(const S& r) const
{
    return f_0 - r.f_0;
}
