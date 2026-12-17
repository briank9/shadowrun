// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00750e70(const S&) const;
};

// FUNCTION: 00750e70
bool S::FUN_00750e70(const S& r) const
{
    return f_0 == r.f_0;
}
