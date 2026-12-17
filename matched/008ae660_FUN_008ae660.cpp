// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008ae660(const S&) const;
};

// FUNCTION: 008ae660
bool S::FUN_008ae660(const S& r) const
{
    return f_0 == r.f_0;
}
