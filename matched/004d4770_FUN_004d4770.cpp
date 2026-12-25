// STATUS: MATCH (automatch: template retstruct)
// DOES: [Core] Returns the 32-bit value at offset 0xbc of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0xbc];
    R f_bc;
    R FUN_004d4770() const;
};

// FUNCTION: 004d4770
R S::FUN_004d4770() const
{
    return f_bc;
}
