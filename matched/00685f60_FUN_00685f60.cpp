// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00685f60() const;
};

// FUNCTION: 00685f60
R S::FUN_00685f60() const
{
    return f_4;
}
