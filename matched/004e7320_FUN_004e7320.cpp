// STATUS: MATCH (automatch: template retstruct)
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_004e7320() const;
};

// FUNCTION: 004e7320
R S::FUN_004e7320() const
{
    return f_8;
}
