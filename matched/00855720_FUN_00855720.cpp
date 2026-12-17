// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00855720() const;
};

// FUNCTION: 00855720
R S::FUN_00855720() const
{
    return f_8;
}
