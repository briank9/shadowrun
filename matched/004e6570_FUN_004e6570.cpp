// STATUS: MATCH (automatch: template itdiff)
// DOES: [Containers] Returns the number of 4-byte entries between the first 32-bit value of the given record and the first 32-bit value of the object.
struct S {
    int* f_0;
    int FUN_004e6570(const S&) const;
};

// FUNCTION: 004e6570
int S::FUN_004e6570(const S& r) const
{
    return f_0 - r.f_0;
}
