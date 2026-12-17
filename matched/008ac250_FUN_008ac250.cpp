// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008ac250(const S&) const;
};

// FUNCTION: 008ac250
bool S::FUN_008ac250(const S& r) const
{
    return f_0 != r.f_0;
}
