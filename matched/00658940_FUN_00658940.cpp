// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00658940() const;
};

// FUNCTION: 00658940
R S::FUN_00658940() const
{
    return f_8;
}
