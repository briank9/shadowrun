// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004396e0(const S&) const;
};

// FUNCTION: 004396e0
bool S::FUN_004396e0(const S& r) const
{
    return f_0 != r.f_0;
}
