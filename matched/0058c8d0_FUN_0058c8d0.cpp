// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of 16-byte entries between the first 32-bit value of the given record and the first 32-bit value of the object.
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_0058c8d0(const S&) const;
};

// FUNCTION: 0058c8d0
int S::FUN_0058c8d0(const S& r) const
{
    return f_0 - r.f_0;
}
