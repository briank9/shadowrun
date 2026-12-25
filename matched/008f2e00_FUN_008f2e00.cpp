// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0x2d8 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x2d8];
    R f_2d8;
    R FUN_008f2e00() const;
};

// FUNCTION: 008f2e00
R S::FUN_008f2e00() const
{
    return f_2d8;
}
