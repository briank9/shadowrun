// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0084cd40(const S&) const;
};

// FUNCTION: 0084cd40
bool S::FUN_0084cd40(const S& r) const
{
    return f_0 == r.f_0;
}
