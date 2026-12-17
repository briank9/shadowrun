// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00882c60(const S&) const;
};

// FUNCTION: 00882c60
bool S::FUN_00882c60(const S& r) const
{
    return f_0 == r.f_0;
}
