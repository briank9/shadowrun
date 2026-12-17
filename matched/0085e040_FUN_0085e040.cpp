// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0085e040() const;
};

// FUNCTION: 0085e040
R S::FUN_0085e040() const
{
    return f_4;
}
