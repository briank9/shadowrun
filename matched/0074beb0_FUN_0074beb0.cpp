// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1d8];
    R f_1d8;
    R FUN_0074beb0() const;
};

// FUNCTION: 0074beb0
R S::FUN_0074beb0() const
{
    return f_1d8;
}
