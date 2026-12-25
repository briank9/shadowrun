// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0x2d4 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2d4];
    R f_2d4;
    R FUN_008f2df0() const;
};

// FUNCTION: 008f2df0
R S::FUN_008f2df0() const
{
    return f_2d4;
}
