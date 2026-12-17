// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008b9580(const S&) const;
};

// FUNCTION: 008b9580
bool S::FUN_008b9580(const S& r) const
{
    return f_0 != r.f_0;
}
