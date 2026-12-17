// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004dc120(const S&) const;
};

// FUNCTION: 004dc120
bool S::FUN_004dc120(const S& r) const
{
    return f_0 != r.f_0;
}
