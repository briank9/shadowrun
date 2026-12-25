// STATUS: MATCH (automatch: template retstruct)
// DOES: [Shared] Returns the 32-bit value at offset 8 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x8];
    R f_8;
    R FUN_0059e8d0() const;
};

// FUNCTION: 0059e8d0
R S::FUN_0059e8d0() const
{
    return f_8;
}
