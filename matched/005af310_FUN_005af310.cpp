// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_005af310() const;
};

// FUNCTION: 005af310
R S::FUN_005af310() const
{
    return f_8;
}
