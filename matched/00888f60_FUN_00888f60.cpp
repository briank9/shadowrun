// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00888f60(const S&) const;
};

// FUNCTION: 00888f60
bool S::FUN_00888f60(const S& r) const
{
    return f_0 != r.f_0;
}
