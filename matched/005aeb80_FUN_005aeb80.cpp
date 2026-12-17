// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005aeb80(const S&) const;
};

// FUNCTION: 005aeb80
bool S::FUN_005aeb80(const S& r) const
{
    return f_0 == r.f_0;
}
