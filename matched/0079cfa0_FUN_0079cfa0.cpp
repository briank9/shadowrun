// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0079cfa0(const S&) const;
};

// FUNCTION: 0079cfa0
bool S::FUN_0079cfa0(const S& r) const
{
    return f_0 == r.f_0;
}
