// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_005b3970() const;
};

// FUNCTION: 005b3970
R S::FUN_005b3970() const
{
    return f_8;
}
