// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005f6640(const S&) const;
};

// FUNCTION: 005f6640
bool S::FUN_005f6640(const S& r) const
{
    return f_0 != r.f_0;
}
