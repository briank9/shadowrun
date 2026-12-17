// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    R f_0;
    R Wwise_FUN_009a0480() const;
};

// FUNCTION: 009a0480
R S::Wwise_FUN_009a0480() const
{
    return f_0;
}
