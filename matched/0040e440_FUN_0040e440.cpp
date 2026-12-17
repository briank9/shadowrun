// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2d0];
    R f_2d0;
    R FUN_0040e440() const;
};

// FUNCTION: 0040e440
R S::FUN_0040e440() const
{
    return f_2d0;
}
