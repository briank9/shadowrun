// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009a27c0() const;
};

// FUNCTION: 009a27c0
R S::Wwise_FUN_009a27c0() const
{
    return f_0;
}
