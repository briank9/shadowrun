// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0093bd00(const S&) const;
};

// FUNCTION: 0093bd00
int S::FUN_0093bd00(const S& r) const
{
    return f_0 - r.f_0;
}
