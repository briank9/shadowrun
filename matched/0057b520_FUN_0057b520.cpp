// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0057b520(const S&) const;
};

// FUNCTION: 0057b520
bool S::FUN_0057b520(const S& r) const
{
    return f_0 == r.f_0;
}
