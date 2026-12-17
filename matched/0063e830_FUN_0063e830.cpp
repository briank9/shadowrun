// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0063e830(const S&) const;
};

// FUNCTION: 0063e830
bool S::FUN_0063e830(const S& r) const
{
    return f_0 != r.f_0;
}
