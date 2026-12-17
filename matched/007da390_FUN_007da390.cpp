// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_007da390() const;
};

// FUNCTION: 007da390
R S::FUN_007da390() const
{
    return f_8;
}
