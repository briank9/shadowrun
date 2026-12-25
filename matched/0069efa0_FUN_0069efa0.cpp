// STATUS: MATCH (automatch: template retstruct)
// DOES: [Network] Returns the 32-bit value at offset 0x160 of the object through the address in the first argument.
struct R { int v; R(const R& o) : v(o.v) {} };
struct S {
    char pad_0[0x160];
    R f_160;
    R FUN_0069efa0() const;
};

// FUNCTION: 0069efa0
R S::FUN_0069efa0() const
{
    return f_160;
}
