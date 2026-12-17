// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004f4240(const S&) const;
};

// FUNCTION: 004f4240
bool S::FUN_004f4240(const S& r) const
{
    return f_0 != r.f_0;
}
