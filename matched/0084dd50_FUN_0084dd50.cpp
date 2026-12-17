// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x3c];
    R f_3c;
    R FUN_0084dd50() const;
};

// FUNCTION: 0084dd50
R S::FUN_0084dd50() const
{
    return f_3c;
}
