// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x10];
    R f_10;
    R FUN_00739000() const;
};

// FUNCTION: 00739000
R S::FUN_00739000() const
{
    return f_10;
}
