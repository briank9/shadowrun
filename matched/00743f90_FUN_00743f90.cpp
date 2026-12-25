// STATUS: MATCH (automatch: template iteq)
// DOES: [Shared] Returns whether the first 32-bit value of the object differs from the first 32-bit value of the given record.
struct S {
    int* f_0;
    bool FUN_00743f90(const S&) const;
};

// FUNCTION: 00743f90
bool S::FUN_00743f90(const S& r) const
{
    return f_0 != r.f_0;
}
