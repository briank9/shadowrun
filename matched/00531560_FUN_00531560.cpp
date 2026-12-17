// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00531560(const S&) const;
};

// FUNCTION: 00531560
bool S::FUN_00531560(const S& r) const
{
    return f_0 == r.f_0;
}
