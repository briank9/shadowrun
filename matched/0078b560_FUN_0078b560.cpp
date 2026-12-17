// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0078b560(const S&) const;
};

// FUNCTION: 0078b560
bool S::FUN_0078b560(const S& r) const
{
    return f_0 != r.f_0;
}
