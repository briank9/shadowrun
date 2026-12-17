// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0084d750(const S&) const;
};

// FUNCTION: 0084d750
int S::FUN_0084d750(const S& r) const
{
    return f_0 - r.f_0;
}
