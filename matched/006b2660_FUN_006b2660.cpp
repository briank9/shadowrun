// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_006b2660() const;
};

// FUNCTION: 006b2660
R S::FUN_006b2660() const
{
    return f_4;
}
