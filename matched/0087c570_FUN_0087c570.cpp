// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0087c570(const S&) const;
};

// FUNCTION: 0087c570
bool S::FUN_0087c570(const S& r) const
{
    return f_0 == r.f_0;
}
