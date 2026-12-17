// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R Wwise_FUN_009a3040() const;
};

// FUNCTION: 009a3040
R S::Wwise_FUN_009a3040() const
{
    return f_4;
}
