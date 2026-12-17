// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0087a570() const;
};

// FUNCTION: 0087a570
R S::FUN_0087a570() const
{
    return f_4;
}
