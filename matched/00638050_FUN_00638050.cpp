// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 0x58 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x58];
    R f_58;
    R FUN_00638050() const;
};

// FUNCTION: 00638050
R S::FUN_00638050() const
{
    return f_58;
}
