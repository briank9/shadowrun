// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of 16-byte entries between the first 32-bit value of the given record and the first 32-bit value of the object.
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_005b0c40(const S&) const;
};

// FUNCTION: 005b0c40
int S::FUN_005b0c40(const S& r) const
{
    return f_0 - r.f_0;
}
