// STATUS: MATCH (automatch: template iteq)
// DOES: [Shared] Returns whether the first 32-bit value of the object differs from the first 32-bit value of the given record.
struct S {
    int* f_0;
    bool FUN_0042c810(const S&) const;
};

// FUNCTION: 0042c810
bool S::FUN_0042c810(const S& r) const
{
    return f_0 != r.f_0;
}
