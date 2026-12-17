// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_0045d510() const;
};

// FUNCTION: 0045d510
R S::FUN_0045d510() const
{
    return f_4;
}
