// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00819f70(const S&) const;
};

// FUNCTION: 00819f70
bool S::FUN_00819f70(const S& r) const
{
    return f_0 == r.f_0;
}
