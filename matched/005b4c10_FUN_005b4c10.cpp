// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_005b4c10() const;
};

// FUNCTION: 005b4c10
R S::FUN_005b4c10() const
{
    return f_4;
}
