// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_005d7240() const;
};

// FUNCTION: 005d7240
R S::FUN_005d7240() const
{
    return f_4;
}
