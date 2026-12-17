// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008afe40(const S&) const;
};

// FUNCTION: 008afe40
bool S::FUN_008afe40(const S& r) const
{
    return f_0 == r.f_0;
}
