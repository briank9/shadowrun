// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x78];
    R f_78;
    R FUN_0058cca0() const;
};

// FUNCTION: 0058cca0
R S::FUN_0058cca0() const
{
    return f_78;
}
