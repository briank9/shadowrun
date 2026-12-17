// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009a2820() const;
};

// FUNCTION: 009a2820
R S::Wwise_FUN_009a2820() const
{
    return f_0;
}
