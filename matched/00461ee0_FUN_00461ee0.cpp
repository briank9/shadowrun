// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00461ee0() const;
};

// FUNCTION: 00461ee0
R S::FUN_00461ee0() const
{
    return f_4;
}
