// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00761420(const S&) const;
};

// FUNCTION: 00761420
bool S::FUN_00761420(const S& r) const
{
    return f_0 == r.f_0;
}
