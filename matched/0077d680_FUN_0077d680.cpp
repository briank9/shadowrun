// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0077d680() const;
};

// FUNCTION: 0077d680
R S::FUN_0077d680() const
{
    return f_4;
}
