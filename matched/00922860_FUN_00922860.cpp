// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00922860() const;
};

// FUNCTION: 00922860
R S::FUN_00922860() const
{
    return f_4;
}
