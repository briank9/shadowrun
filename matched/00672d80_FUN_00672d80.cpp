// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00672d80() const;
};

// FUNCTION: 00672d80
R S::FUN_00672d80() const
{
    return f_8;
}
