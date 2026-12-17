// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_008fd350(const S&) const;
};

// FUNCTION: 008fd350
bool S::FUN_008fd350(const S& r) const
{
    return f_0 == r.f_0;
}
