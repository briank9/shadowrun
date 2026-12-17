// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0081e440() const;
};

// FUNCTION: 0081e440
R S::FUN_0081e440() const
{
    return f_4;
}
