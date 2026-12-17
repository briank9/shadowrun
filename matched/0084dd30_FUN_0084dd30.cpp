// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2c];
    R f_2c;
    R FUN_0084dd30() const;
};

// FUNCTION: 0084dd30
R S::FUN_0084dd30() const
{
    return f_2c;
}
