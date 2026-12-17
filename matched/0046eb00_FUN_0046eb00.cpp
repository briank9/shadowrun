// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0046eb00(const S&) const;
};

// FUNCTION: 0046eb00
bool S::FUN_0046eb00(const S& r) const
{
    return f_0 == r.f_0;
}
