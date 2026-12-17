// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x260];
    R f_260;
    R FUN_0063cd60() const;
};

// FUNCTION: 0063cd60
R S::FUN_0063cd60() const
{
    return f_260;
}
