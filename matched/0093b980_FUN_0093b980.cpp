// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x3d8];
    R f_3d8;
    R FUN_0093b980() const;
};

// FUNCTION: 0093b980
R S::FUN_0093b980() const
{
    return f_3d8;
}
