// STATUS: MATCH (automatch: template iteq)
struct S {
    int* f_0;
    bool FUN_00916b00(const S&) const;
};

// FUNCTION: 00916b00
bool S::FUN_00916b00(const S& r) const
{
    return f_0 != r.f_0;
}
