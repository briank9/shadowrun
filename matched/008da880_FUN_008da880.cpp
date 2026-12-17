// STATUS: MATCH (automatch: template itdiff)
struct S {
    int* f_0;
    int FUN_008da880(const S&) const;
};

// FUNCTION: 008da880
int S::FUN_008da880(const S& r) const
{
    return f_0 - r.f_0;
}
