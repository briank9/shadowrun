// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_007b0e00() const;
};

// FUNCTION: 007b0e00
R S::FUN_007b0e00() const
{
    return f_4;
}
