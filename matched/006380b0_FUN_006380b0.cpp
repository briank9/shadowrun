// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x58];
    R f_58;
    R FUN_006380b0() const;
};

// FUNCTION: 006380b0
R S::FUN_006380b0() const
{
    return f_58;
}
