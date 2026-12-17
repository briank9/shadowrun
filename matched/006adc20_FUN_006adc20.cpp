// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_006adc20() const;
};

// FUNCTION: 006adc20
R S::FUN_006adc20() const
{
    return f_4;
}
