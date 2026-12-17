// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004eed00(const S&) const;
};

// FUNCTION: 004eed00
bool S::FUN_004eed00(const S& r) const
{
    return f_0 == r.f_0;
}
