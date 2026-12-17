// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0068d280(const S&) const;
};

// FUNCTION: 0068d280
bool S::FUN_0068d280(const S& r) const
{
    return f_0 == r.f_0;
}
