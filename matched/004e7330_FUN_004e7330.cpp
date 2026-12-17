// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_004e7330() const;
};

// FUNCTION: 004e7330
R S::FUN_004e7330() const
{
    return f_4;
}
