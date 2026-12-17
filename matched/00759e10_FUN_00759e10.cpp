// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xe80];
    R f_e80;
    R FUN_00759e10() const;
};

// FUNCTION: 00759e10
R S::FUN_00759e10() const
{
    return f_e80;
}
