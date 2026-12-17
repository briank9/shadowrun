// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R Wwise_FUN_009a1fe0() const;
};

// FUNCTION: 009a1fe0
R S::Wwise_FUN_009a1fe0() const
{
    return f_4;
}
