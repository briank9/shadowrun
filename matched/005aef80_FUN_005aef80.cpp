// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_005aef80(const S&) const;
};

// FUNCTION: 005aef80
int S::FUN_005aef80(const S& r) const
{
    return f_0 - r.f_0;
}
