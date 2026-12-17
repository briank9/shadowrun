// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007bfc90(const S&) const;
};

// FUNCTION: 007bfc90
bool S::FUN_007bfc90(const S& r) const
{
    return f_0 == r.f_0;
}
