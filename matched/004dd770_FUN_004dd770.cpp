// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_004dd770() const;
};

// FUNCTION: 004dd770
R S::FUN_004dd770() const
{
    return f_8;
}
