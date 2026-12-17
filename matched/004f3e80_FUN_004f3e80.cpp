// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004f3e80(const S&) const;
};

// FUNCTION: 004f3e80
bool S::FUN_004f3e80(const S& r) const
{
    return f_0 == r.f_0;
}
