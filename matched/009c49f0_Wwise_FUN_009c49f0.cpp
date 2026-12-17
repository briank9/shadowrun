// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009c49f0() const;
};

// FUNCTION: 009c49f0
R S::Wwise_FUN_009c49f0() const
{
    return f_0;
}
