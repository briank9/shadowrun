// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_007d1a40() const;
};

// FUNCTION: 007d1a40
R S::FUN_007d1a40() const
{
    return f_4;
}
