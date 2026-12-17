// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005be120(const S&) const;
};

// FUNCTION: 005be120
bool S::FUN_005be120(const S& r) const
{
    return f_0 == r.f_0;
}
