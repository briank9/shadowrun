// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x74];
    R f_74;
    R FUN_0058cc90() const;
};

// FUNCTION: 0058cc90
R S::FUN_0058cc90() const
{
    return f_74;
}
