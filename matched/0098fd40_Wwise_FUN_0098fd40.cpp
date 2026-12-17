// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_0098fd40() const;
};

// FUNCTION: 0098fd40
R S::Wwise_FUN_0098fd40() const
{
    return f_0;
}
