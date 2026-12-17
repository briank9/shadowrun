// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00411270(const S&) const;
};

// FUNCTION: 00411270
bool S::FUN_00411270(const S& r) const
{
    return f_0 == r.f_0;
}
