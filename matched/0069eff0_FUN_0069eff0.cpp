// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x144];
    R f_144;
    R FUN_0069eff0() const;
};

// FUNCTION: 0069eff0
R S::FUN_0069eff0() const
{
    return f_144;
}
