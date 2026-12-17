// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0091f650(const S&) const;
};

// FUNCTION: 0091f650
bool S::FUN_0091f650(const S& r) const
{
    return f_0 != r.f_0;
}
