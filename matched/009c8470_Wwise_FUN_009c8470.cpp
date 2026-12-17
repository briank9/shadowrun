// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009c8470() const;
};

// FUNCTION: 009c8470
R S::Wwise_FUN_009c8470() const
{
    return f_0;
}
