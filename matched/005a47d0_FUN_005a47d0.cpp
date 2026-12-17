// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_005a47d0() const;
};

// FUNCTION: 005a47d0
R S::FUN_005a47d0() const
{
    return f_8;
}
