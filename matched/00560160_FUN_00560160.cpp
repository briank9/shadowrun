// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00560160(const S&) const;
};

// FUNCTION: 00560160
bool S::FUN_00560160(const S& r) const
{
    return f_0 != r.f_0;
}
