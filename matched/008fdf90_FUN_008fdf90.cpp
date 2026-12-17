// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_008fdf90() const;
};

// FUNCTION: 008fdf90
R S::FUN_008fdf90() const
{
    return f_8;
}
