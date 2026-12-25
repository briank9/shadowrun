// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 0x10 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x10];
    R f_10;
    R FUN_00739000() const;
};

// FUNCTION: 00739000
R S::FUN_00739000() const
{
    return f_10;
}
