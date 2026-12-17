// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009949d0() const;
};

// FUNCTION: 009949d0
R S::Wwise_FUN_009949d0() const
{
    return f_0;
}
