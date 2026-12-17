// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00750eb0(const S&) const;
};

// FUNCTION: 00750eb0
bool S::FUN_00750eb0(const S& r) const
{
    return f_0 == r.f_0;
}
