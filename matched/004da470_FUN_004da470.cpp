// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004da470(const S&) const;
};

// FUNCTION: 004da470
bool S::FUN_004da470(const S& r) const
{
    return f_0 != r.f_0;
}
