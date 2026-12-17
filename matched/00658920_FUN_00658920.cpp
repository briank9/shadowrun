// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00658920(const S&) const;
};

// FUNCTION: 00658920
bool S::FUN_00658920(const S& r) const
{
    return f_0 != r.f_0;
}
