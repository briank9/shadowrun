// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x54];
    R f_54;
    R FUN_0042cfe0() const;
};

// FUNCTION: 0042cfe0
R S::FUN_0042cfe0() const
{
    return f_54;
}
