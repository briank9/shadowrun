// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00854a50() const;
};

// FUNCTION: 00854a50
R S::FUN_00854a50() const
{
    return f_8;
}
