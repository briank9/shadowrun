// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_004cbf60(const S&) const;
};

// FUNCTION: 004cbf60
bool S::FUN_004cbf60(const S& r) const
{
    return f_0 == r.f_0;
}
