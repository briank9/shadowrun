// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00583480() const;
};

// FUNCTION: 00583480
R S::FUN_00583480() const
{
    return f_4;
}
