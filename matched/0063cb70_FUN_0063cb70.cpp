// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x10];
    R f_10;
    R FUN_0063cb70() const;
};

// FUNCTION: 0063cb70
R S::FUN_0063cb70() const
{
    return f_10;
}
