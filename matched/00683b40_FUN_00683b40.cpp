// STATUS: MATCH (automatch: template retstruct)
// DOES: [Network] Returns the 32-bit value at offset 0x50 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x50];
    R f_50;
    R FUN_00683b40() const;
};

// FUNCTION: 00683b40
R S::FUN_00683b40() const
{
    return f_50;
}
