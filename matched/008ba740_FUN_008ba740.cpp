// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_008ba740() const;
};

// FUNCTION: 008ba740
R S::FUN_008ba740() const
{
    return f_8;
}
