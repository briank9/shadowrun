// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_008fdf80() const;
};

// FUNCTION: 008fdf80
R S::FUN_008fdf80() const
{
    return f_4;
}
