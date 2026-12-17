// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00452620(const S&) const;
};

// FUNCTION: 00452620
bool S::FUN_00452620(const S& r) const
{
    return f_0 == r.f_0;
}
