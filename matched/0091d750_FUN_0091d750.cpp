// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0091d750(const S&) const;
};

// FUNCTION: 0091d750
bool S::FUN_0091d750(const S& r) const
{
    return f_0 == r.f_0;
}
