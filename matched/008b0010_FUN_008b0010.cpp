// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008b0010(const S&) const;
};

// FUNCTION: 008b0010
bool S::FUN_008b0010(const S& r) const
{
    return f_0 != r.f_0;
}
