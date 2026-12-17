// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00843c60() const;
};

// FUNCTION: 00843c60
R S::FUN_00843c60() const
{
    return f_8;
}
