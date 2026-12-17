// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_0077c490(const S&) const;
};

// FUNCTION: 0077c490
int S::FUN_0077c490(const S& r) const
{
    return f_0 - r.f_0;
}
