// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_004e6570(const S&) const;
};

// FUNCTION: 004e6570
int S::FUN_004e6570(const S& r) const
{
    return f_0 - r.f_0;
}
