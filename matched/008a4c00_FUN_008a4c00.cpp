// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_008a4c00() const;
};

// FUNCTION: 008a4c00
R S::FUN_008a4c00() const
{
    return f_8;
}
