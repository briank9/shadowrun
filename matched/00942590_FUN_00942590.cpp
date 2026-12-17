// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00942590() const;
};

// FUNCTION: 00942590
R S::FUN_00942590() const
{
    return f_4;
}
