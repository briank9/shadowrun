// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x4];
    R f_4;
    R FUN_007c3b50() const;
};

// FUNCTION: 007c3b50
R S::FUN_007c3b50() const
{
    return f_4;
}
