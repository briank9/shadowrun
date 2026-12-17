// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x74];
    R f_74;
    R FUN_00639a60() const;
};

// FUNCTION: 00639a60
R S::FUN_00639a60() const
{
    return f_74;
}
