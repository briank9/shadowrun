// STATUS: MATCH (automatch: template itdiff)
struct E { char b[16]; };
struct S {
    E* f_0;
    int FUN_00854570(const S&) const;
};

// FUNCTION: 00854570
int S::FUN_00854570(const S& r) const
{
    return f_0 - r.f_0;
}
