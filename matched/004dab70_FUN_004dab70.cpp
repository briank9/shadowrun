// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004dab70(const S&) const;
};

// FUNCTION: 004dab70
bool S::FUN_004dab70(const S& r) const
{
    return f_0 == r.f_0;
}
