// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_0098e090() const;
};

// FUNCTION: 0098e090
R S::Wwise_FUN_0098e090() const
{
    return f_0;
}
