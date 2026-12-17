// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_006acbb0(const S&) const;
};

// FUNCTION: 006acbb0
bool S::FUN_006acbb0(const S& r) const
{
    return f_0 != r.f_0;
}
