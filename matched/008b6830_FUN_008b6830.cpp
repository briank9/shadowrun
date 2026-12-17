// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x1dc];
    R f_1dc;
    R FUN_008b6830() const;
};

// FUNCTION: 008b6830
R S::FUN_008b6830() const
{
    return f_1dc;
}
