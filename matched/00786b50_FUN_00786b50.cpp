// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1dc];
    R f_1dc;
    R FUN_00786b50() const;
};

// FUNCTION: 00786b50
R S::FUN_00786b50() const
{
    return f_1dc;
}
