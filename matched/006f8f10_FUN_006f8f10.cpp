// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_006f8f10() const;
};

// FUNCTION: 006f8f10
R S::FUN_006f8f10() const
{
    return f_8;
}
