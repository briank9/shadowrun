// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xc];
    R f_c;
    R FUN_0062de50() const;
};

// FUNCTION: 0062de50
R S::FUN_0062de50() const
{
    return f_c;
}
