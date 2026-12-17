// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x15c];
    R f_15c;
    R FUN_0069ef90() const;
};

// FUNCTION: 0069ef90
R S::FUN_0069ef90() const
{
    return f_15c;
}
