// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xb2c];
    R f_b2c;
    R FUN_006806b0() const;
};

// FUNCTION: 006806b0
R S::FUN_006806b0() const
{
    return f_b2c;
}
