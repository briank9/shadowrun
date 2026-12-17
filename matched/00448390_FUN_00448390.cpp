// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00448390(const S&) const;
};

// FUNCTION: 00448390
bool S::FUN_00448390(const S& r) const
{
    return f_0 != r.f_0;
}
