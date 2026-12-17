// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_00443510() const;
};

// FUNCTION: 00443510
R S::FUN_00443510() const
{
    return f_8;
}
