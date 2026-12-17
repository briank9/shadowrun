// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00849050() const;
};

// FUNCTION: 00849050
R S::FUN_00849050() const
{
    return f_4;
}
