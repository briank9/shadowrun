// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00854350(const S&) const;
};

// FUNCTION: 00854350
bool S::FUN_00854350(const S& r) const
{
    return f_0 == r.f_0;
}
