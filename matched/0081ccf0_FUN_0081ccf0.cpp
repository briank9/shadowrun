// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0081ccf0(const S&) const;
};

// FUNCTION: 0081ccf0
bool S::FUN_0081ccf0(const S& r) const
{
    return f_0 == r.f_0;
}
