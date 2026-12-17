// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_005eac90() const;
};

// FUNCTION: 005eac90
R S::FUN_005eac90() const
{
    return f_4;
}
