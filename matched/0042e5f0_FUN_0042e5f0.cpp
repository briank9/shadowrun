// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1c];
    R f_1c;
    R FUN_0042e5f0() const;
};

// FUNCTION: 0042e5f0
R S::FUN_0042e5f0() const
{
    return f_1c;
}
