// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R Wwise_FUN_009ba390() const;
};

// FUNCTION: 009ba390
R S::Wwise_FUN_009ba390() const
{
    return f_8;
}
