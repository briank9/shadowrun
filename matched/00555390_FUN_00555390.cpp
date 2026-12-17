// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00555390(const S&) const;
};

// FUNCTION: 00555390
bool S::FUN_00555390(const S& r) const
{
    return f_0 != r.f_0;
}
