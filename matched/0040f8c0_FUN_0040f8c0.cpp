// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x78];
    R f_78;
    R FUN_0040f8c0() const;
};

// FUNCTION: 0040f8c0
R S::FUN_0040f8c0() const
{
    return f_78;
}
