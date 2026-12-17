// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0089ac70(const S&) const;
};

// FUNCTION: 0089ac70
bool S::FUN_0089ac70(const S& r) const
{
    return f_0 != r.f_0;
}
