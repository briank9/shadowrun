// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x40];
    R f_40;
    R FUN_00654d50() const;
};

// FUNCTION: 00654d50
R S::FUN_00654d50() const
{
    return f_40;
}
