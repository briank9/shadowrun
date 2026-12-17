// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0068d340(const S&) const;
};

// FUNCTION: 0068d340
bool S::FUN_0068d340(const S& r) const
{
    return f_0 == r.f_0;
}
