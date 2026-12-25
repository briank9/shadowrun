// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0xc4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xc4];
    R f_c4;
    R FUN_0072c450() const;
};

// FUNCTION: 0072c450
R S::FUN_0072c450() const
{
    return f_c4;
}
