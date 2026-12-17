// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xb20];
    R f_b20;
    R FUN_0063cc90() const;
};

// FUNCTION: 0063cc90
R S::FUN_0063cc90() const
{
    return f_b20;
}
