// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R Wwise_FUN_0098fd10() const;
};

// FUNCTION: 0098fd10
R S::Wwise_FUN_0098fd10() const
{
    return f_8;
}
