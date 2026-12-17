// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0066b700(const S&) const;
};

// FUNCTION: 0066b700
bool S::FUN_0066b700(const S& r) const
{
    return f_0 == r.f_0;
}
