// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008fd540(const S&) const;
};

// FUNCTION: 008fd540
bool S::FUN_008fd540(const S& r) const
{
    return f_0 != r.f_0;
}
