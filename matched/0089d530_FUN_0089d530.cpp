// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0089d530(const S&) const;
};

// FUNCTION: 0089d530
bool S::FUN_0089d530(const S& r) const
{
    return f_0 == r.f_0;
}
