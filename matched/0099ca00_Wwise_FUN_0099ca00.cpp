// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R Wwise_FUN_0099ca00() const;
};

// FUNCTION: 0099ca00
R S::Wwise_FUN_0099ca00() const
{
    return f_4;
}
