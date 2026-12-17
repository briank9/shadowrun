// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_008ba730() const;
};

// FUNCTION: 008ba730
R S::FUN_008ba730() const
{
    return f_4;
}
