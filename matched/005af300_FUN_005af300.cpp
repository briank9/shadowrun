// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_005af300() const;
};

// FUNCTION: 005af300
R S::FUN_005af300() const
{
    return f_4;
}
