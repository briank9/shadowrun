// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_005834a0() const;
};

// FUNCTION: 005834a0
R S::FUN_005834a0() const
{
    return f_4;
}
