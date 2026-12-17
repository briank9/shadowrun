// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0058c630() const;
};

// FUNCTION: 0058c630
R S::FUN_0058c630() const
{
    return f_4;
}
