// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005c7380(const S&) const;
};

// FUNCTION: 005c7380
bool S::FUN_005c7380(const S& r) const
{
    return f_0 != r.f_0;
}
