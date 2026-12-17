// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_008c6ea0() const;
};

// FUNCTION: 008c6ea0
R S::FUN_008c6ea0() const
{
    return f_4;
}
