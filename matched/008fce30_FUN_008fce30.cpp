// STATUS: MATCH (automatch: template iteq)
// DOES: [Shared] Returns whether the first 32-bit value of the object equals the first 32-bit value of the given record.
struct S {
    int* f_0;
    bool FUN_008fce30(const S&) const;
};

// FUNCTION: 008fce30
bool S::FUN_008fce30(const S& r) const
{
    return f_0 == r.f_0;
}
