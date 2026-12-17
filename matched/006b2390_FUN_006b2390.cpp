// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_006b2390(const S&) const;
};

// FUNCTION: 006b2390
bool S::FUN_006b2390(const S& r) const
{
    return f_0 != r.f_0;
}
