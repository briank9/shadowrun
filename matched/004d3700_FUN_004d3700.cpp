// STATUS: MATCH (automatch: template iteq)
// DOES: [Shared] Returns whether the first 32-bit value of the object equals the first 32-bit value of the given record.
struct S {
    int* f_0;
    bool FUN_004d3700(const S&) const;
};

// FUNCTION: 004d3700
bool S::FUN_004d3700(const S& r) const
{
    return f_0 == r.f_0;
}
