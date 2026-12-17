// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0078d1d0() const;
};

// FUNCTION: 0078d1d0
R S::FUN_0078d1d0() const
{
    return f_4;
}
