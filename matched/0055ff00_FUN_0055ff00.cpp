// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0055ff00(const S&) const;
};

// FUNCTION: 0055ff00
bool S::FUN_0055ff00(const S& r) const
{
    return f_0 == r.f_0;
}
