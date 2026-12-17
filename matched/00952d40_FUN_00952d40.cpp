// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00952d40(const S&) const;
};

// FUNCTION: 00952d40
bool S::FUN_00952d40(const S& r) const
{
    return f_0 == r.f_0;
}
