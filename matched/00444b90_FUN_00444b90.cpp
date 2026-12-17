// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00444b90(const S&) const;
};

// FUNCTION: 00444b90
bool S::FUN_00444b90(const S& r) const
{
    return f_0 == r.f_0;
}
