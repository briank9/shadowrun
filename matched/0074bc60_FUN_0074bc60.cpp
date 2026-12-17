// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0074bc60(const S&) const;
};

// FUNCTION: 0074bc60
bool S::FUN_0074bc60(const S& r) const
{
    return f_0 == r.f_0;
}
