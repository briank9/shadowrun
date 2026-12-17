// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004eaba0(const S&) const;
};

// FUNCTION: 004eaba0
bool S::FUN_004eaba0(const S& r) const
{
    return f_0 == r.f_0;
}
