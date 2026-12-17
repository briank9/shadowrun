// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x208];
    R f_208;
    R FUN_0069b820() const;
};

// FUNCTION: 0069b820
R S::FUN_0069b820() const
{
    return f_208;
}
