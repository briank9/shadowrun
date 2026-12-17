// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_005e9fc0() const;
};

// FUNCTION: 005e9fc0
R S::FUN_005e9fc0() const
{
    return f_8;
}
