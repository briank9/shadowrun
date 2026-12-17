// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004f5f10(const S&) const;
};

// FUNCTION: 004f5f10
bool S::FUN_004f5f10(const S& r) const
{
    return f_0 == r.f_0;
}
