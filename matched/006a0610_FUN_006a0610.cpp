// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x250];
    R f_250;
    R FUN_006a0610() const;
};

// FUNCTION: 006a0610
R S::FUN_006a0610() const
{
    return f_250;
}
