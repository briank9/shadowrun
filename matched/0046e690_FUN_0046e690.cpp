// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_0046e690(const S&) const;
};

// FUNCTION: 0046e690
bool S::FUN_0046e690(const S& r) const
{
    return f_0 == r.f_0;
}
