// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_0099c4f0() const;
};

// FUNCTION: 0099c4f0
R S::Wwise_FUN_0099c4f0() const
{
    return f_0;
}
