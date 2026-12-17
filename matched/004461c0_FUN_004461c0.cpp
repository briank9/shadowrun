// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004461c0(const S&) const;
};

// FUNCTION: 004461c0
bool S::FUN_004461c0(const S& r) const
{
    return f_0 != r.f_0;
}
