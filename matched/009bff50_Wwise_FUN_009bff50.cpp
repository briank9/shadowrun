// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R Wwise_FUN_009bff50() const;
};

// FUNCTION: 009bff50
R S::Wwise_FUN_009bff50() const
{
    return f_4;
}
