// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_005d7160(const S&) const;
};

// FUNCTION: 005d7160
bool S::FUN_005d7160(const S& r) const
{
    return f_0 != r.f_0;
}
