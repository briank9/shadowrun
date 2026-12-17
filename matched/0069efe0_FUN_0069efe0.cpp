// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x140];
    R f_140;
    R FUN_0069efe0() const;
};

// FUNCTION: 0069efe0
R S::FUN_0069efe0() const
{
    return f_140;
}
