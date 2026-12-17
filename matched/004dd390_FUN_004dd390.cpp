// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_004dd390() const;
};

// FUNCTION: 004dd390
R S::FUN_004dd390() const
{
    return f_4;
}
