// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xc8];
    R f_c8;
    R FUN_00667fa0() const;
};

// FUNCTION: 00667fa0
R S::FUN_00667fa0() const
{
    return f_c8;
}
