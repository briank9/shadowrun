// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 8 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_008af0c0() const;
};

// FUNCTION: 008af0c0
R S::FUN_008af0c0() const
{
    return f_8;
}
