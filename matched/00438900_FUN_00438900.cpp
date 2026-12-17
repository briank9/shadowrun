// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00438900(const S&) const;
};

// FUNCTION: 00438900
bool S::FUN_00438900(const S& r) const
{
    return f_0 == r.f_0;
}
