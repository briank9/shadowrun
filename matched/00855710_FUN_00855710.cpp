// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_00855710() const;
};

// FUNCTION: 00855710
R S::FUN_00855710() const
{
    return f_4;
}
