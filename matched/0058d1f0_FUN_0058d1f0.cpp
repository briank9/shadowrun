// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_0058d1f0() const;
};

// FUNCTION: 0058d1f0
R S::FUN_0058d1f0() const
{
    return f_8;
}
