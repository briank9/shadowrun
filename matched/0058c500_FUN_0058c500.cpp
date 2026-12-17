// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0058c500() const;
};

// FUNCTION: 0058c500
R S::FUN_0058c500() const
{
    return f_4;
}
