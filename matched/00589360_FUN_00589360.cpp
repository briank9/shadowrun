// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00589360() const;
};

// FUNCTION: 00589360
R S::FUN_00589360() const
{
    return f_4;
}
