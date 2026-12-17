// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00460110(const S&) const;
};

// FUNCTION: 00460110
bool S::FUN_00460110(const S& r) const
{
    return f_0 == r.f_0;
}
