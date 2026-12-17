// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00497d80(const S&) const;
};

// FUNCTION: 00497d80
bool S::FUN_00497d80(const S& r) const
{
    return f_0 == r.f_0;
}
