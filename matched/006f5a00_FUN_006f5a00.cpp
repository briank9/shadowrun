// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_006f5a00() const;
};

// FUNCTION: 006f5a00
R S::FUN_006f5a00() const
{
    return f_8;
}
