// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0049b650() const;
};

// FUNCTION: 0049b650
R S::FUN_0049b650() const
{
    return f_4;
}
