// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_007d0e80(const S&) const;
};

// FUNCTION: 007d0e80
bool S::FUN_007d0e80(const S& r) const
{
    return f_0 == r.f_0;
}
