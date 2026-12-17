// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0074d000() const;
};

// FUNCTION: 0074d000
R S::FUN_0074d000() const
{
    return f_4;
}
