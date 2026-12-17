// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00832340(const S&) const;
};

// FUNCTION: 00832340
bool S::FUN_00832340(const S& r) const
{
    return f_0 == r.f_0;
}
