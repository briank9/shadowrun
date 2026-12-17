// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004eee90(const S&) const;
};

// FUNCTION: 004eee90
bool S::FUN_004eee90(const S& r) const
{
    return f_0 != r.f_0;
}
