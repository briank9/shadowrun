// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_005f8400() const;
};

// FUNCTION: 005f8400
R S::FUN_005f8400() const
{
    return f_8;
}
